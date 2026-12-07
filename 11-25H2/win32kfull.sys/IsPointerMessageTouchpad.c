/*
 * XREFs of ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPointerMessageTouchpad(struct tagTHREADINFO *a1, __int64 a2, unsigned __int16 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CTouchProcessor::IsPointerMessageTouchpad(*(_QWORD *)(UserSessionState + 3256), (__int64)a1, a2, a3);
}
