/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18003E384
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     DestroyAggregateSession @ 0x18003D990 (DestroyAggregateSession.c)
 *     ComputeFlushPeriod @ 0x18003D9D0 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x18003E5B4 (CreateTlgAggregateSession.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1801178AC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_18075B358);
  *(_QWORD *)(TlgAggregateSession + 312) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 320) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 328) = &dword_18075B358;
  *(_DWORD *)(TlgAggregateSession + 352) = ComputeFlushPeriod(TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)off_18075B360 - 1);
  if ( RegHandle )
    __fastfail(5u);
  qword_18075B388 = (__int64)v2;
  qword_18075B380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_18075B358, &RegHandle);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v4 < 0 )
    {
      qword_18075B380 = 0LL;
      DestroyAggregateSession(v2);
      return (unsigned int)v4;
    }
  }
  else
  {
    EventSetInformation(
      RegHandle,
      2LL,
      off_18075B360,
      *(unsigned __int16 *)off_18075B360,
      *(_QWORD *)&ProviderId.Data1,
      *(_QWORD *)ProviderId.Data4);
  }
  AcquireSRWLockExclusive(&stru_180764848);
  if ( !qword_180764850 )
  {
    ProviderId = (GUID)*((_OWORD *)off_18075BA08 - 1);
    if ( qword_18075BA20 )
      __fastfail(5u);
    qword_18075BA30 = 0LL;
    qword_18075BA28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_18075BA00, &qword_18075BA20) )
      EventSetInformation(
        qword_18075BA20,
        2LL,
        off_18075BA08,
        *(unsigned __int16 *)off_18075BA08,
        *(_QWORD *)&ProviderId.Data1,
        *(_QWORD *)ProviderId.Data4);
  }
  for ( i = &qword_180764850; ; i = (__int64 *)(v6 + 336) )
  {
    v6 = *i;
    if ( !*i )
      break;
    if ( *(int **)(v6 + 328) == &dword_18075B358 )
      goto LABEL_12;
  }
  *i = (__int64)v2;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_180764848);
  return 0LL;
}
