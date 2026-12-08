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

__int64 HalpTimerInitializeProfiling()
{
  __int64 v0; // rbx
  int v1; // edi
  __int64 v2; // r9
  int v3; // ecx
  __int64 InternalData; // rax
  __int64 v5; // rax
  int v7; // [rsp+40h] [rbp-28h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h] BYREF

  v0 = HalpProfileTimer;
  v1 = 0;
  v8 = 0LL;
  if ( HalpProfileData || (HalpProfileData = (__int64)HalpMmAllocatePerProcessorMemory(296)) != 0 )
  {
    v7 = 10000;
    HalpSetProfileSourceInterval(0LL, (__int64)&v7);
    if ( KeGetPcr()->Prcb.Number )
    {
      if ( v0 )
      {
        HalpInterruptSetIdtEntry(
          0xFDu,
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt,
          15,
          v2,
          -3LL);
        if ( (*(_DWORD *)(v0 + 224) & 1) != 0 )
        {
          InternalData = HalpTimerGetInternalData(v0);
          v1 = guard_dispatch_icall_no_overrides(InternalData);
          if ( v1 >= 0 )
          {
            v5 = HalpTimerGetInternalData(v0);
            guard_dispatch_icall_no_overrides(v5);
          }
        }
      }
    }
    else if ( v0 )
    {
      v3 = *(_DWORD *)KiGlobalState;
      *((_QWORD *)&v8 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
      *(_QWORD *)&v8 = 1LL << (v3 & 0x3F);
      return (unsigned int)HalpTimerConfigureInterrupt(
                             v0,
                             0xFDu,
                             15,
                             v2,
                             -3LL,
                             1,
                             &v8,
                             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v1;
}
