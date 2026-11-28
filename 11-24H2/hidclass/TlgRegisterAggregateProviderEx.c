/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18003C528
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x180037A28 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x18003C070 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x18003C114 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x18003C26C (DestroyAggregateSession.c)
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  int v4; // esi
  __int64 v5; // r8
  __int64 *i; // rax
  __int64 v7; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1800310E8, 0LL, 0LL);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = &dword_1800310E8;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v4 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1800310E8,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v1);
  if ( v4 < 0 )
  {
    qword_180031110 = 0LL;
    DestroyAggregateSession(v1, v3, v5);
    return (unsigned int)v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_180031668, 0LL);
    if ( !qword_180031670 )
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_180031398,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    for ( i = &qword_180031670; ; i = (__int64 *)(v7 + 352) )
    {
      v7 = *i;
      if ( !*i )
        break;
      if ( *(int **)(v7 + 344) == &dword_1800310E8 )
        goto LABEL_11;
    }
    *i = (__int64)v1;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_180031668, 0LL);
    return 0LL;
  }
}
