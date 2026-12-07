/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     CmpRegisterTraceLoggingProvider
 *     EtwpInitialize
 *     IoInitSystemPreDrivers
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v7; // rbx
  int v9; // esi
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rsi
  __int64 *i; // rax
  __int64 v14; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v7 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1, a2, a3);
  }
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[42] = a3;
  TlgAggregateSession[43] = a1;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v9 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         a1,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v7);
  if ( v9 < 0 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    DestroyAggregateSession(v7);
    return (unsigned int)v9;
  }
  else
  {
    v10 = KeAbPreAcquire((__int64)&qword_140EF0188, 0LL, 0LL);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140EF0188, 0LL);
    v12 = v10;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140EF0188, (char *)v10, (__int64)&qword_140EF0188);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    if ( !qword_140EF0180 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (__int64)&dword_140E0A590,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_140EF0180; ; i = (__int64 *)(v14 + 352) )
    {
      v14 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(_QWORD *)(v14 + 344) == a1 )
      {
        goto LABEL_15;
      }
    }
    *i = (__int64)v7;
LABEL_15:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140EF0188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140EF0188);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140EF0188);
    return 0LL;
  }
}
