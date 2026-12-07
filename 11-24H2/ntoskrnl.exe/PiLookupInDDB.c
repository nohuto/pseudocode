/*
 * XREFs of PiLookupInDDB
 * Callers:
 *     PpCheckInDriverDatabase
 * Callees:
 *     PiInitializeDDB
 *     PiIsDriverBlocked
 *     PiReleaseDDB
 */

__int64 __fastcall PiLookupInDDB(__int64 a1, void *a2, unsigned int a3, __int128 *a4)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  int IsDriverBlocked; // ebx
  _OWORD v12[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-20h] BYREF

  v4 = PpDDBPatchHandle;
  v6 = PpDDBHandle;
  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
  if ( !PpDDBHandle )
  {
    IsDriverBlocked = PiInitializeDDB(L"\\SystemRoot\\AppPatch\\drvmain.sdb", 0, (__int64)v12);
    if ( IsDriverBlocked < 0 )
    {
      goto LABEL_3;
    }
    v6 = *(_QWORD *)&v12[0];
  }
  IsDriverBlocked = PiIsDriverBlocked(v6, a1, a2, a3, a4);
  if ( IsDriverBlocked >= 0 )
  {
    if ( !PpDDBHandle )
    {
      IsDriverBlocked = PiInitializeDDB(L"\\SystemRoot\\AppPatch\\drvpatch.sdb", 1, (__int64)v13);
      if ( IsDriverBlocked < 0 )
      {
        IsDriverBlocked = 0;
        goto LABEL_3;
      }
      v4 = *(_QWORD *)&v13[0];
    }
    if ( v4 )
    {
      IsDriverBlocked = PiIsDriverBlocked(v4, a1, a2, a3, a4);
    }
  }
LABEL_3:
  if ( *(_QWORD *)&v12[0] )
  {
    PiReleaseDDB((__int64 *)v12);
  }
  if ( *(_QWORD *)&v13[0] )
  {
    PiReleaseDDB((__int64 *)v13);
  }
  return (unsigned int)IsDriverBlocked;
}
