/*
 * XREFs of KiFinalizeTimer2Disablement
 * Callers:
 *     KiExpireTimer2
 *     KiUpdateTimer2Flags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     ExpFinalizeTimerDeletion
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiFinalizeTimer2Disablement(unsigned __int64 a1)
{
  __int64 v1; // r15
  char v3; // bp
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // rdi
  unsigned __int8 CurrentIrql; // r14
  struct _LIST_ENTRY v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  _OWORD v10[2]; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0LL;
  memset(v10, 0, sizeof(v10));
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 96);
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  result = KiWaitNever;
  v5 = 0LL;
  v6 = (void (__fastcall *)(unsigned __int64))(KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(
                                                                                      *(_QWORD *)(a1 + 112) ^ KiWaitNever,
                                                                                      KiWaitNever)));
  if ( v6 )
  {
    v5 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(*(_QWORD *)(a1 + 120) ^ KiWaitNever, KiWaitNever));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( v3 )
    {
      EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v10, 0x40020000u);
    }
    if ( v6 == ExpFinalizeTimerDeletion )
    {
      ExpFinalizeTimerDeletion(v5);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v5);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( v3 )
  {
    v8.Blink = (struct _LIST_ENTRY *)v6;
    v8.Flink = (struct _LIST_ENTRY *)(0x7E35C6C7F3DD7277LL
                                    * (KiWaitNever ^ __ROR8__(
                                                       KiWaitAlways ^ _byteswap_uint64(KiWaitAlways ^ a1) ^ _byteswap_uint64(a1 ^ __ROL8__(v1 ^ KiWaitNever, KiWaitNever)),
                                                       KiWaitNever)));
    v9 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v5), KiWaitNever));
    if ( !v6 )
    {
      EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v10, 0x40020000u);
    }
    EtwTraceTimedEvent(3948, 0x40020000u, &v8, 24, 5246466, (__int64)v10);
  }
  return result;
}
