/*
 * XREFs of ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagQ *__fastcall CTouchProcessor::GetQueueForCurrentNode(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        int a3,
        int a4,
        int a5,
        const struct CPointerInfoNode *a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  CPointerInfoNode *v11; // rdi
  __int64 v12; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  CInputDest *Queue; // rax
  struct tagTHREADINFO *ThreadInfo; // rax

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11645);
  }
  v11 = a6;
  if ( (*(_DWORD *)a6 & 0x2000) != 0
    || !*((_QWORD *)a6 + 2)
    || a5 && !(unsigned int)CPointerInfoNode::IsMessageDelegated(a6, a4) )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    goto LABEL_12;
  }
  LODWORD(a6) = 0;
  if ( !*(_QWORD *)W32GetUserSessionState(v10, v9) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  Queue = CPointerInfoNode::GetQueue(v11, (int *)&a6);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( !Queue || (ThreadInfo = CInputDest::GetThreadInfo(Queue)) == 0LL )
  {
LABEL_12:
    ThreadInfo = a2;
  }
  return (struct tagQ *)*((_QWORD *)ThreadInfo + 59);
}
