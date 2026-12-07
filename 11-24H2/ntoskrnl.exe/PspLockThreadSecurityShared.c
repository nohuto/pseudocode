/*
 * XREFs of PspLockThreadSecurityShared
 * Callers:
 *     AlpcpCreateSecurityContext
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCmdHiveOpen
 *     CmpOpenHiveFile
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpTraceThreadRundown
 *     ExpWnfQueryCurrentUserSID
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     MiIsUserQueryVmCallerTrusted
 *     NtOpenThreadTokenEx
 *     NtQueryInformationThread
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     PsLockThreadNameShared
 *     PspAllocateAndQueryNotificationChannel
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsReferenceEffectiveToken
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeSinglePrivilegeCheck
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockThreadSecurityShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v4; // rdi
  __int64 *v5; // rbx
  signed __int64 result; // rax

  if ( (unsigned int)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline() )
  {
    --*(_WORD *)(a2 + 486);
  }
  else
  {
    --*(_WORD *)(a2 + 484);
  }
  v4 = (volatile signed __int64 *)(a1 + 1424);
  v5 = KeAbPreAcquire((__int64)v4, 0LL, 0LL);
  result = _InterlockedCompareExchange64(v4, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)v4, 0, v5, (__int64)v4);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  return result;
}
