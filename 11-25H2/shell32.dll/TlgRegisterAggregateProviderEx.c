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
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_18075B358, 0LL, 0LL);
  }
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[40].Ptr = 0LL;
  TlgAggregateSession[41].Ptr = &dword_18075B358;
  LODWORD(TlgAggregateSession[44].Ptr) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  qword_18075B388 = (__int64)v1;
  qword_18075B380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v2 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_18075B358, &RegHandle);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
    }
    if ( v3 < 0 )
    {
      qword_18075B380 = 0LL;
      DestroyAggregateSession(v1);
      return (unsigned int)v3;
    }
  }
  else
  {
    EventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  AcquireSRWLockExclusive(&stru_180764848);
  if ( !qword_180764850 )
  {
    ProviderId = (GUID)*((_OWORD *)off_18075BA08 - 1);
    if ( qword_18075BA20 )
    {
      __fastfail(5u);
    }
    qword_18075BA30 = 0LL;
    qword_18075BA28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_18075BA00, &qword_18075BA20) )
    {
      EventSetInformation(qword_18075BA20, EventProviderSetTraits, off_18075BA08, *(unsigned __int16 *)off_18075BA08);
    }
  }
  for ( i = &qword_180764850; ; i = (__int64 *)(v5 + 336) )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *(int **)(v5 + 328) == &dword_18075B358 )
    {
      goto LABEL_12;
    }
  }
  *i = (__int64)v1;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_180764848);
  return 0LL;
}
