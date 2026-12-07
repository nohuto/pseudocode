/*
 * XREFs of NtUserCopyAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     SetLastNtError
 */

LONG NtUserCopyAcceleratorTable(HACCEL hAccelSrc, LPACCEL lpAccelDst, LONG cAccelEntries)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 CurrentProcessWow64Process; // rax
  LONG v9; // eax
  LONG v10; // ebx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-48h]
  LONG v14; // [rsp+24h] [rbp-44h]
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]
  unsigned int v20; // [rsp+80h] [rbp+18h]

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16);
  LOBYTE(v4) = 8;
  v7 = HMValidateHandleWithDescriptor((__int64)hAccelSrc, v4, 0);
  if ( v7 )
  {
    if ( lpAccelDst )
    {
      if ( (unsigned __int64)cAccelEntries > 0x2AAAAAAAAAAAAAAALL )
      {
        ExRaiseAccessViolation();
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v6);
      ProbeForWrite(lpAccelDst, 6LL * cAccelEntries, 2 - (CurrentProcessWow64Process != 0));
      v9 = *(_DWORD *)(v7 + 24);
      v6 = (unsigned int)cAccelEntries;
      if ( cAccelEntries > v9 )
      {
        v6 = (unsigned int)v9;
      }
      v20 = v6;
      v10 = v6;
      v14 = v6;
      v11 = 0;
      v13 = 0;
      while ( v11 < (int)v6 )
      {
        v5 = 3LL * v11;
        *(_BYTE *)(v7 + 2 * v5 + 29) = 0;
        *(_DWORD *)&lpAccelDst[v5 / 3].fVirt = *(_DWORD *)(v7 + 6LL * v11 + 28);
        lpAccelDst[v5 / 3].cmd = *(_WORD *)(v7 + 6LL * v11 + 32);
        lpAccelDst[v5 / 3].fVirt &= ~0x80u;
        v11 = ++v13;
        v6 = v20;
        v10 = v14;
      }
    }
    else
    {
      v10 = *(_DWORD *)(v7 + 24);
    }
  }
  else
  {
    v10 = 0;
  }
  if ( v16[0] )
  {
    v6 = v17;
    --*(_DWORD *)(v17 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v10;
}
