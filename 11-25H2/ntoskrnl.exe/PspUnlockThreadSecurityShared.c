/*
 * XREFs of PspUnlockThreadSecurityShared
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
 *     PspAllocateAndQueryNotificationChannel
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsReferenceEffectiveToken
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsUnlockThreadNameShared
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeSinglePrivilegeCheck
 * Callees:
 *     ExfReleasePushLockShared
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 */

_QWORD *__fastcall PspUnlockThreadSecurityShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v2 = a1 + 1424;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease(v2);
  result = (_QWORD *)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    return (_QWORD *)KiLeaveCriticalRegionUnsafe(a2);
  }
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v6, v5, v7, v8);
    }
  }
  return result;
}
