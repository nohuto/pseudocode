/*
 * XREFs of CmpHandlePageFileOpenNotification
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpGetNextActiveHive
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpVolumeContextSendDeviceUsageNotification
 */

__int64 CmpHandlePageFileOpenNotification()
{
  unsigned int v0; // ebx
  int v1; // edi
  __int64 v2; // rax
  __int64 *v3; // rcx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v6; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v0 = 0;
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( CmpAcquireShutdownRundown() )
  {
    v1 = 0;
    if ( CmpWellKnownVolumeList )
    {
      v2 = 0LL;
      do
      {
        v3 = (&CmpWellKnownVolumeList)[v2 + 1];
        if ( v3 )
        {
          CmpVolumeContextSendDeviceUsageNotification((__int64)v3);
        }
        v2 = 2LL * (unsigned int)++v1;
      }
      while ( (&CmpWellKnownVolumeList)[v2] );
    }
    CmpAttachToRegistryProcess(&ApcState);
    for ( i = 0LL; ; i = v6 )
    {
      NextActiveHive = CmpGetNextActiveHive(i);
      v6 = (_EX_RUNDOWN_REF *)NextActiveHive;
      if ( !NextActiveHive )
      {
        break;
      }
      CmpRecheckHiveVolumePolicy((__int64)NextActiveHive);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
