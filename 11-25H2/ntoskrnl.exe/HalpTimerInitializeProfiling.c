/*
 * XREFs of HalpTimerInitializeProfiling
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetIdtEntry
 *     HalpMmAllocatePerProcessorMemory
 *     HalpSetProfileSourceInterval
 *     HalpTimerConfigureInterrupt
 *     HalpTimerGetInternalData
 */

__int64 __fastcall HalpTimerInitializeProfiling(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r9
  int v7; // ecx
  __int64 InternalData; // rax
  __int64 v9; // rax
  int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF

  v4 = HalpProfileTimer;
  v5 = 0;
  v12 = 0LL;
  if ( HalpProfileData || (HalpProfileData = (__int64)HalpMmAllocatePerProcessorMemory(296LL, a2, a3, a4)) != 0 )
  {
    v11 = 10000;
    HalpSetProfileSourceInterval(0LL, (__int64)&v11);
    if ( KeGetPcr()->Prcb.Number )
    {
      if ( v4 )
      {
        HalpInterruptSetIdtEntry(
          0xFDu,
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt,
          15,
          v6,
          -3LL);
        if ( (*(_DWORD *)(v4 + 224) & 1) != 0 )
        {
          InternalData = HalpTimerGetInternalData(v4);
          v5 = guard_dispatch_icall_no_overrides(InternalData);
          if ( v5 >= 0 )
          {
            v9 = HalpTimerGetInternalData(v4);
            guard_dispatch_icall_no_overrides(v9);
          }
        }
      }
    }
    else if ( v4 )
    {
      v7 = *(_DWORD *)KiGlobalState;
      *((_QWORD *)&v12 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
      *(_QWORD *)&v12 = 1LL << (v7 & 0x3F);
      return (unsigned int)HalpTimerConfigureInterrupt(
                             v4,
                             0xFDu,
                             15,
                             v6,
                             -3LL,
                             1,
                             &v12,
                             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
