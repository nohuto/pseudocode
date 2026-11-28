/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801030E0
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBC9C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

char __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v2; // r14
  __int64 *v5; // rbp
  char v6; // bl
  __int64 *v7; // rsi
  __int64 *v8; // rdi

  v2 = (Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  v5 = (__int64 *)*((_QWORD *)this + 5);
  v6 = 0;
  v7 = v5;
  v8 = (__int64 *)v5[1];
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0((char *)v8 + 28, a2, 0x10uLL) < 0 )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( !*((_BYTE *)v7 + 25) && memcmp_0(a2, (char *)v7 + 28, 0x10uLL) >= 0 && v7 != v5 )
    v6 = 1;
  _Mtx_unlock(v2);
  return v6;
}
