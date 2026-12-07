/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EfsRpcInit
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v3; // rbx
  int v5; // esi
  __int64 *i; // rax
  __int64 v7; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v3);
  if ( v5 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v3);
    return (unsigned int)v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_14022EAD0 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140229CD8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_14022EAD0; ; i = (__int64 *)(v7 + 352) )
    {
      v7 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v7 + 344) == CallbackContext )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v3;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
