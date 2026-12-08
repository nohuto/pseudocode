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

void __fastcall PfProcessExitNotification(__int64 a1)
{
  _RTL_BALANCED_NODE *v2; // rax
  _RTL_BALANCED_NODE *v3; // rbx

  PfpLogApplicationEvent(a1, 0LL);
  FsRtlAcquirePushLockExclusive(&qword_140E674F8);
  v2 = (_RTL_BALANCED_NODE *)PfSnAltProfileFindByProcess(a1);
  v3 = v2;
  if ( v2 )
  {
    RtlRbRemoveNode(&Parent, v2);
    RtlRbRemoveNode(&Tree, v3 + 1);
  }
  VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E674F8);
  if ( v3 )
  {
    PfSnAltProfileCleanup((__int64)v3);
    ExFreePoolWithTag(v3, 'fPcC');
  }
  if ( PfSnNumActiveTraces )
  {
    PfSnEndProcessTrace(a1, 2, 0LL);
  }
}
