/*
 * XREFs of CmpAssignSecurityToKcb
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpDoBuildVirtualStack
 *     CmRestoreKey
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpFindSecurityCellCacheIndex
 *     CmUnlockHiveSecurity
 *     KeBugCheckEx
 */

__int64 __fastcall CmpAssignSecurityToKcb(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        __int64 a3,
        char a4,
        char a5)
{
  ULONG_PTR v5; // r14
  unsigned __int8 v9; // bp
  __int64 v10; // rbx
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF

  v5 = (unsigned int)BugCheckParameter4;
  v12 = 0;
  v9 = 1;
  if ( (_DWORD)BugCheckParameter4 == -1 )
  {
    *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(BugCheckParameter3 + 32);
    if ( !a4 )
    {
      CmLockHiveSecurityShared(*(_QWORD *)(BugCheckParameter3 + 32));
    }
    if ( CmpFindSecurityCellCacheIndex(v10, v5, &v12) )
    {
      if ( !a3 )
      {
        *(_QWORD *)(BugCheckParameter3 + 88) = *(_QWORD *)(*(_QWORD *)(v10 + 1888) + 16LL * v12 + 8);
      }
    }
    else
    {
      *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
      if ( !a5 )
      {
        KeBugCheckEx(0x51u, 4uLL, 1uLL, BugCheckParameter3, v5);
      }
      v9 = 0;
    }
    if ( !a4 )
    {
      CmUnlockHiveSecurity(v10);
    }
  }
  return v9;
}
