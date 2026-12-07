/*
 * XREFs of SshSessionManagerFlushBuffers
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     SSHSupportReleasePushLockExclusive
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     ZwClose
 */

void SshSessionManagerFlushBuffers()
{
  __int64 *v0; // rax
  signed __int8 v1; // cf
  __int64 *v2; // rbx
  bool v3; // bl
  __int64 *v4; // rax
  __int64 *v5; // rbx
  NTSTATUS v6; // edi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp+10h] BYREF

  v0 = KeAbPreAcquire((__int64)&stru_140F06C08, 0LL, 0LL);
  v1 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140F06C08, 0LL);
  v2 = v0;
  if ( v1 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140F06C08, (char *)v0, (__int64)&stru_140F06C08);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  v3 = PortHandle != 0LL;
  SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140F06C08);
  if ( v3 )
  {
    v4 = KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL);
    v1 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
    v5 = v4;
    if ( v1 )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&SshpSessionManagerLock,
        (char *)v4,
        (__int64)&SshpSessionManagerLock);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    do
    {
      if ( !(_DWORD)dword_140F06E48 )
      {
        break;
      }
      Timeout.QuadPart = (unsigned int)Feature_SleepStudySlimControlEtl__private_featureState;
      if ( (Feature_SleepStudySlimControlEtl__private_featureState & 0x10) == 0 )
      {
        Timeout.LowPart = Feature_SleepStudySlimControlEtl__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor,
          Feature_SleepStudySlimControlEtl__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          Timeout.LowPart,
          3,
          (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor);
      }
      if ( !FileHandle )
      {
        break;
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
      Timeout.QuadPart = -10000000LL;
      v6 = KeWaitForSingleObject(&stru_140F06E30, Executive, 0, 0, &Timeout);
      v7 = KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL);
      v1 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
      v8 = v7;
      if ( v1 )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&SshpSessionManagerLock,
          (char *)v7,
          (__int64)&SshpSessionManagerLock);
      }
      if ( v8 )
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    while ( v6 >= 0 );
    Timeout.QuadPart = (unsigned int)Feature_SleepStudySlimControlEtl__private_featureState;
    if ( (Feature_SleepStudySlimControlEtl__private_featureState & 0x10) == 0 )
    {
      Timeout.LowPart = Feature_SleepStudySlimControlEtl__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor,
        Feature_SleepStudySlimControlEtl__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        Timeout.LowPart,
        3,
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor);
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
      FileHandle = 0LL;
    }
    SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
    Timeout.QuadPart = (unsigned int)Feature_SleepStudySlimControlEtl__private_featureState;
    if ( (Feature_SleepStudySlimControlEtl__private_featureState & 0x10) == 0 )
    {
      Timeout.LowPart = Feature_SleepStudySlimControlEtl__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor,
        Feature_SleepStudySlimControlEtl__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        Timeout.LowPart,
        3,
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor);
    }
  }
}
