/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     CrmGlobalsStart
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  RTL_SRWLOCK *v1; // rbx
  int v3; // esi
  __int64 *i; // rax
  __int64 v5; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1800E22E8, 0LL, 0LL);
  }
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[40].Ptr = 0LL;
  TlgAggregateSession[41].Ptr = &dword_1800E22E8;
  v3 = TraceLoggingRegisterEx_EventRegister_EventSetInformation(
         (char *)&dword_1800E22E8,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)TlgAggregateSession);
  if ( v3 < 0 )
  {
    qword_1800E2310 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v3;
  }
  else
  {
    AcquireSRWLockExclusive(&stru_1800E4510);
    if ( !qword_1800E4518 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(
        (char *)&dword_1800E2378,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_1800E4518; ; i = (__int64 *)(v5 + 336) )
    {
      v5 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v5 + 328) == &dword_1800E22E8 )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v1;
LABEL_11:
    ReleaseSRWLockExclusive(&stru_1800E4510);
    return 0LL;
  }
}
