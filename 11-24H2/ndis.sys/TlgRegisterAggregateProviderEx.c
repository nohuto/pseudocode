/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     DriverEntry
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v1; // rbx
  int v3; // esi
  __int64 *i; // rax
  __int64 v5; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14011F7B0, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = &dword_14011F7B0;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v3 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_14011F7B0,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v1);
  if ( v3 < 0 )
  {
    qword_14011F7D8 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v3;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&qword_1401228A0, 0);
    if ( !qword_1401228A8 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14011F900,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_1401228A8; ; i = (__int64 *)(v5 + 352) )
    {
      v5 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v5 + 344) == &dword_14011F7B0 )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v1;
LABEL_11:
    ExReleasePushLockExclusiveEx(&qword_1401228A0, 0);
    return 0LL;
  }
}
