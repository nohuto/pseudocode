/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x14025FCA4
 * Callers:
 *     EfsRpcInit @ 0x14025F770 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x14025FC8C (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140256364 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x14025FA44 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x14025FAE8 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x14025FC40 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  __int64 *i; // rax
  __int64 v9; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v3);
  if ( v6 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v3, v5, v7);
    return (unsigned int)v6;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_14022EAC8, 0LL);
    if ( !qword_14022EAD0 )
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140229CD8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    for ( i = &qword_14022EAD0; ; i = (__int64 *)(v9 + 352) )
    {
      v9 = *i;
      if ( !*i )
        break;
      if ( *(char **)(v9 + 344) == CallbackContext )
        goto LABEL_11;
    }
    *i = (__int64)v3;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_14022EAC8, 0LL);
    return 0LL;
  }
}
