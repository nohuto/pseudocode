/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ?DxgkInitializeTelemetry@@YAXXZ
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2, __int64 a3, __int16 a4)
{
  unsigned int v4; // ebp
  bool v5; // si
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v10; // rbx
  int v11; // esi
  __int64 *i; // rax
  __int64 v13; // rcx

  v4 = a4 & 0xF;
  v5 = a4 < 0;
  if ( v4 >= 3 )
  {
    return 3221225485LL;
  }
  TlgAggregateSession = CreateTlgAggregateSession(a4 < 0, v4 != 0);
  v10 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = v5;
  if ( v4 )
  {
    *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v4);
  }
  v11 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          CallbackContext,
          (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
          (__int64)v10);
  if ( v11 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v10);
    return (unsigned int)v11;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&qword_14016C8A8, 0);
    if ( !qword_14016C8B0 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14016A0F8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_14016C8B0; ; i = (__int64 *)(v13 + 352) )
    {
      v13 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v13 + 344) == CallbackContext )
      {
        goto LABEL_15;
      }
    }
    *i = (__int64)v10;
LABEL_15:
    ExReleasePushLockExclusiveEx(&qword_14016C8A8, 0);
    return 0LL;
  }
}
