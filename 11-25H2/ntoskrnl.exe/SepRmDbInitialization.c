/*
 * XREFs of SepRmDbInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeResourceLite2
 *     memset_0
 *     SepBuildDefaultCap
 *     SepCreateLogonSessionTrack
 */

char SepRmDbInitialization()
{
  _ERESOURCE *v0; // rbx
  __int64 v1; // rdi
  PVOID Pool2; // rax

  v0 = (_ERESOURCE *)&SepRmDbLock;
  v1 = 4LL;
  do
  {
    ExInitializeResourceLite2(v0++, -1);
    --v1;
  }
  while ( v1 );
  ExInitializeResourceLite2(&SepRmGlobalSaclLock, -1);
  SepRmNotifyMutex.Count = 1;
  SepRmNotifyMutex.Event.Header.WaitListHead.Blink = &SepRmNotifyMutex.Event.Header.WaitListHead;
  SepRmNotifyMutex.Event.Header.WaitListHead.Flink = &SepRmNotifyMutex.Event.Header.WaitListHead;
  SepRmNotifyMutex.Owner = 0LL;
  SepRmNotifyMutex.Contention = 0;
  LOWORD(SepRmNotifyMutex.Event.Header.Lock) = 1;
  SepRmNotifyMutex.Event.Header.Size = 6;
  SepRmNotifyMutex.Event.Header.SignalState = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'sLeS');
  SepLogonSessions = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memset_0(Pool2, 0, 0x80uLL);
  if ( (int)SepCreateLogonSessionTrack((__int64)&SeSystemAuthenticationId) < 0 )
  {
    return 0;
  }
  if ( (int)SepCreateLogonSessionTrack((__int64)&SeAnonymousAuthenticationId) < 0 )
  {
    return 0;
  }
  SepRmAuditingEnabled = 0;
  memset_0(SeAuditingState, 0, 0x78uLL);
  byte_140F04D84 = 1;
  SepRmCapTableLock = 0LL;
  SepRmEnforceCap = 0;
  if ( (int)SepBuildDefaultCap() < 0 )
  {
    return 0;
  }
  dword_140FDAF24 = 1;
  return 1;
}
