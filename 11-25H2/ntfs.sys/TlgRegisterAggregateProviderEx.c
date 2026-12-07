/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EfsInitialization
 *     EfsRpcInit
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v5; // rbx
  int v7; // esi
  __int64 *i; // rax
  __int64 v9; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v5 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v7 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v5);
  if ( v7 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v5);
    return (unsigned int)v7;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_140098C78 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140096330,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_140098C78; ; i = (__int64 *)(v9 + 352) )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v9 + 344) == CallbackContext )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v5;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
