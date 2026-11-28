/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x140131514
 * Callers:
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 *     EfsRpcInit @ 0x14012E144 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1401314FC (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140102BC4 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x1401311B0 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x140131254 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1401313AC (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v5; // rbx
  __int64 v7; // rdx
  int v8; // esi
  __int64 v9; // r8
  __int64 *i; // rax
  __int64 v11; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v5 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v8 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v5);
  if ( v8 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v5, v7, v9);
    return (unsigned int)v8;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_140098C70, 0LL);
    if ( !qword_140098C78 )
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140096330,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    for ( i = &qword_140098C78; ; i = (__int64 *)(v11 + 352) )
    {
      v11 = *i;
      if ( !*i )
        break;
      if ( *(char **)(v11 + 344) == CallbackContext )
        goto LABEL_11;
    }
    *i = (__int64)v5;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_140098C70, 0LL);
    return 0LL;
  }
}
