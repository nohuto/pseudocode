/*
 * XREFs of IopQueueThreadIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoCancelFileOpen
 *     IoEnqueueIrp
 *     IoPageReadEx
 *     IopBuildDeviceIoControlRequest
 *     IopBuildSynchronousFsdRequest
 *     IopCloseFile
 *     IopCreateArcName
 *     IopDeleteFile
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetFileInformation
 *     IopGetSetSecurityObject
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopQueueIrpForServiceTail
 *     IopSynchronousCall
 *     IopSynchronousServiceTail
 *     IoQueueThreadIrp
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtQueryInformationFile
 *     NtSetInformationFile
 *     PnpQueryInterface
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopQueueThreadIrp(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rsi
  __int64 *v3; // rdi
  struct _LIST_ENTRY *v4; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v6; // rax
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 152);
  v2 = (_QWORD *)(a1 + 32);
  v3 = (__int64 *)(v1 + 1344);
  v4 = (struct _LIST_ENTRY *)(v1 + 1560);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(v4);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)v4);
  }
  v6 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
  {
    __fastfail(3u);
  }
  *v2 = v6;
  v2[1] = v3;
  *(_QWORD *)(v6 + 8) = v2;
  *v3 = (__int64)v2;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v4, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
