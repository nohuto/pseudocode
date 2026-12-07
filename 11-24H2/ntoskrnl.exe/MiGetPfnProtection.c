/*
 * XREFs of MiGetPfnProtection
 * Callers:
 *     MiGetWorkingSetInfoList
 *     MiRevokeExecutePte
 *     MiSetProtectionOnSection
 * Callees:
 *     MiLocateCloneAddress
 *     MiPteHasShadow
 */

__int64 __fastcall MiGetPfnProtection(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  _KPROCESS *Process; // rcx
  _KPROCESS *v12; // rax
  char v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  _KPROCESS *v17; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx

  v3 = a3;
  v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = *(_QWORD *)v4;
  if ( v4 < 0xFFFFF6FB7DBED000uLL || v4 > 0xFFFFF6FB7DBED7F8uLL )
  {
    v6 = *(_QWORD *)v4;
    v7 = v5 >> 60;
  }
  else
  {
    if ( (v5 & 1) != 0 && ((v5 & 0x42) == 0 || (v5 & 0x20) == 0) )
    {
      v17 = MiPteHasShadow();
      if ( v17 )
      {
        KernelWaitTime = v17[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v19 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
          if ( (v19 & 0x20) != 0 )
          {
            v5 |= 0x20uLL;
          }
          v20 = v5 | 0x42;
          if ( (v19 & 0x42) == 0 )
          {
            v20 = v5;
          }
          v5 = v20;
        }
      }
    }
    v6 = *(_QWORD *)v4;
    v7 = v5 >> 60;
    if ( (v6 & 1) != 0 && ((v6 & 0x42) == 0 || (v6 & 0x20) == 0) )
    {
      v12 = MiPteHasShadow();
      if ( v12 )
      {
        v15 = v12[2].KernelWaitTime;
        if ( v15 )
        {
          v16 = *(_QWORD *)(v15 + 8 * ((v14 >> 3) & 0x1FF));
          if ( (v16 & 0x20) != 0 )
          {
            v13 |= 0x20u;
          }
          LOBYTE(v6) = v13 | 0x42;
          if ( (v16 & 0x42) == 0 )
          {
            LOBYTE(v6) = v13;
          }
        }
      }
    }
  }
  v8 = v7 & 7;
  if ( v8 )
  {
    if ( (v6 & 0x18) == 8 )
    {
      v8 |= 0x18u;
    }
    else
    {
      if ( (v6 & 0x10) == 0 )
      {
        return v8;
      }
      v8 |= 8u;
    }
  }
  if ( v8 )
  {
    return v8;
  }
  v9 = (*(_DWORD *)(v3 + 16) >> 5) & 0x1F;
  if ( (*(_QWORD *)(v3 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v3 + 8) > 0 )
  {
    return (unsigned int)MmMakeProtectNotWriteCopy[v9];
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].IdealProcessorAssignmentBlock )
  {
    if ( MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v3 + 8) | 0x8000000000000000uLL) )
    {
      return (unsigned int)MmMakeProtectNotWriteCopy[v9];
    }
  }
  return v9;
}
