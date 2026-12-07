/*
 * XREFs of ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     NtMITSetLastInputRecipient
 * Callees:
 *     ?Set@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 */

void __fastcall LastWokenThread::Set(const struct tagTHREADINFO *a1, int a2, char a3)
{
  CLastWokenThread::Set(*(unsigned __int64 **)(*(_QWORD *)(*((_QWORD *)a1 + 58) + 1208LL) + 3048LL), a1, a2, a3);
}
