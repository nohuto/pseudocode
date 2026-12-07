/*
 * XREFs of SmpWaitForSingleSubSys
 * Callers:
 *     SmpLoadSubSystem
 *     wmain
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpLockKnownSubSysList
 *     SmpLogFailure
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForStatusChange
 */

__int64 __fastcall SmpWaitForSingleSubSys(__int64 a1)
{
  int v1; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v1 = 0;
  v7 = 0;
  v6 = 0LL;
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 4) == 0 )
  {
    if ( (v3 & 1) != 0 )
    {
      if ( !*(_QWORD *)(a1 + 48) )
      {
LABEL_6:
        SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), 1, (__int64)&v6);
        if ( !(unsigned int)SmpCheckSubSysStatus(a1) )
        {
          v1 = SmpWaitForStatusChange(v4, (*(_DWORD *)(a1 + 8) & 1) == 0, (int *)&v6);
        }
        SmpUnlockKnownSubSysList((__int64)&v6);
        if ( v1 < 0 )
        {
          return (unsigned int)v1;
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 24) == -1 )
    {
      goto LABEL_6;
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    SmpLogFailure((__int64)"SmpWaitForSingleSubSys", 1205, -1073741823);
    return 3221225473LL;
  }
  return (unsigned int)v1;
}
