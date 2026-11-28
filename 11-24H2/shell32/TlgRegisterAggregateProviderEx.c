/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18005DF24
 * Callers:
 *     DllMain @ 0x18005E260 (DllMain.c)
 * Callees:
 *     DestroyAggregateSession @ 0x18005D530 (DestroyAggregateSession.c)
 *     ComputeFlushPeriod @ 0x18005D570 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x18005E154 (CreateTlgAggregateSession.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18011D38C (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  unsigned __int64 TlgAggregateSession; // rax
  void *v2; // rbx
  signed int v3; // eax
  signed int v4; // edi
  __int64 *i; // rax
  __int64 v6; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  LOBYTE(a1) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(a1);
  v2 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180740358);
  *(_QWORD *)(TlgAggregateSession + 312) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 320) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 328) = &dword_180740358;
  *(_DWORD *)(TlgAggregateSession + 352) = ComputeFlushPeriod(TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)off_180740360 - 1);
  if ( RegHandle )
    __fastfail(5u);
  qword_180740388 = (__int64)v2;
  qword_180740380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180740358, &RegHandle);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v4 < 0 )
    {
      qword_180740380 = 0LL;
      DestroyAggregateSession(v2);
      return (unsigned int)v4;
    }
  }
  else
  {
    EventSetInformation(
      RegHandle,
      2LL,
      off_180740360,
      *(unsigned __int16 *)off_180740360,
      *(_QWORD *)&ProviderId.Data1,
      *(_QWORD *)ProviderId.Data4);
  }
  AcquireSRWLockExclusive(&stru_180749488);
  if ( !qword_180749490 )
  {
    ProviderId = (GUID)*((_OWORD *)off_180740A08 - 1);
    if ( qword_180740A20 )
      __fastfail(5u);
    qword_180740A30 = 0LL;
    qword_180740A28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180740A00, &qword_180740A20) )
      EventSetInformation(
        qword_180740A20,
        2LL,
        off_180740A08,
        *(unsigned __int16 *)off_180740A08,
        *(_QWORD *)&ProviderId.Data1,
        *(_QWORD *)ProviderId.Data4);
  }
  for ( i = &qword_180749490; ; i = (__int64 *)(v6 + 336) )
  {
    v6 = *i;
    if ( !*i )
      break;
    if ( *(int **)(v6 + 328) == &dword_180740358 )
      goto LABEL_12;
  }
  *i = (__int64)v2;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_180749488);
  return 0LL;
}
