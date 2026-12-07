/*
 * XREFs of PfProcessExitNotification
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlAcquirePushLockExclusive
 *     PfpLogApplicationEvent
 *     PfSnAltProfileCleanup
 *     PfSnAltProfileFindByProcess
 *     PfSnEndProcessTrace
 *     RtlRbRemoveNode
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfProcessExitNotification(__int64 a1, __int64 a2, __int64 a3)
{
  _RTL_BALANCED_NODE *v4; // rax
  _RTL_BALANCED_NODE *v5; // rbx

  LOBYTE(a3) = 1;
  PfpLogApplicationEvent(a1, 0LL, a3);
  FsRtlAcquirePushLockExclusive(&qword_140E67448);
  v4 = (_RTL_BALANCED_NODE *)PfSnAltProfileFindByProcess(a1);
  v5 = v4;
  if ( v4 )
  {
    RtlRbRemoveNode(&Parent, v4);
    RtlRbRemoveNode(&Tree, v5 + 1);
  }
  VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67448);
  if ( v5 )
  {
    PfSnAltProfileCleanup((__int64)v5);
    ExFreePoolWithTag(v5, 'fPcC');
  }
  if ( PfSnNumActiveTraces )
  {
    PfSnEndProcessTrace(a1, 2, 0LL);
  }
}
