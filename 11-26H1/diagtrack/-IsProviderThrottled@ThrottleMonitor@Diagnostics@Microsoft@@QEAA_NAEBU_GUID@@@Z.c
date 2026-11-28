/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18002F284
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

char __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  char *v2; // rdi
  __int64 v5; // r14
  __int64 v6; // rbx
  char v7; // bp
  __int64 i; // rsi
  char v9; // cl
  __int64 *v10; // rax

  v2 = (char *)this + 8;
  if ( _Mtx_lock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_18;
  }
  if ( *((_DWORD *)v2 + 19) == 0x7FFFFFFF )
  {
LABEL_18:
    *((_DWORD *)v2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18002F39FLL);
  }
  v5 = *((_QWORD *)this + 11);
  v6 = v5;
  v7 = 1;
  for ( i = *(_QWORD *)(v5 + 8); !*(_BYTE *)(i + 25); i = *v10 )
  {
    if ( memcmp_0((const void *)(i + 28), a2, 0x10uLL) < 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v6 = i;
    }
    v10 = (__int64 *)(i + 16);
    if ( !v9 )
      v10 = (__int64 *)i;
  }
  if ( *(_BYTE *)(v6 + 25) || memcmp_0(a2, (const void *)(v6 + 28), 0x10uLL) < 0 || v6 == v5 )
    v7 = 0;
  _Mtx_unlock((_Mtx_t)v2);
  return v7;
}
