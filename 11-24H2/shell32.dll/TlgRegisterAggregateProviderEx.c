/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     DllMain
 * Callees:
 *     __security_check_cookie
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  RTL_SRWLOCK *v1; // rbx
  signed int v2; // eax
  signed int v3; // edi
  __int64 *i; // rax
  __int64 v5; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  TlgAggregateSession = CreateTlgAggregateSession(1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180740358, 0LL, 0LL);
  }
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[40].Ptr = 0LL;
  TlgAggregateSession[41].Ptr = &dword_180740358;
  LODWORD(TlgAggregateSession[44].Ptr) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  qword_180740388 = (__int64)v1;
  qword_180740380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v2 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180740358, &RegHandle);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
    }
    if ( v3 < 0 )
    {
      qword_180740380 = 0LL;
      DestroyAggregateSession(v1);
      return (unsigned int)v3;
    }
  }
  else
  {
    EventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  AcquireSRWLockExclusive(&stru_180749488);
  if ( !qword_180749490 )
  {
    ProviderId = (GUID)*((_OWORD *)off_180740A08 - 1);
    if ( qword_180740A20 )
    {
      __fastfail(5u);
    }
    qword_180740A30 = 0LL;
    qword_180740A28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180740A00, &qword_180740A20) )
    {
      EventSetInformation(qword_180740A20, EventProviderSetTraits, off_180740A08, *(unsigned __int16 *)off_180740A08);
    }
  }
  for ( i = &qword_180749490; ; i = (__int64 *)(v5 + 336) )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *(int **)(v5 + 328) == &dword_180740358 )
    {
      goto LABEL_12;
    }
  }
  *i = (__int64)v1;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_180749488);
  return 0LL;
}
