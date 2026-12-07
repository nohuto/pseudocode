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

__int64 __fastcall CmpHandlePageFileOpenNotification(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // rax
  __int64 *v6; // rcx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v9; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v3 = 0;
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    v4 = 0;
    if ( CmpWellKnownVolumeList )
    {
      v5 = 0LL;
      do
      {
        v6 = (&CmpWellKnownVolumeList)[v5 + 1];
        if ( v6 )
        {
          CmpVolumeContextSendDeviceUsageNotification((__int64)v6);
        }
        v5 = 2LL * (unsigned int)++v4;
      }
      while ( (&CmpWellKnownVolumeList)[v5] );
    }
    CmpAttachToRegistryProcess(&ApcState);
    for ( i = 0LL; ; i = v9 )
    {
      NextActiveHive = CmpGetNextActiveHive(i);
      v9 = (_EX_RUNDOWN_REF *)NextActiveHive;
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
  return v3;
}
