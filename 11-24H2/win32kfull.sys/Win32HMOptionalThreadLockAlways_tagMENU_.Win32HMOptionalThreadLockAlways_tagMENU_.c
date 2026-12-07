/*
 * XREFs of ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 *     NtUserCreateWindowEx
 *     xxxCancelTracking
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxInterSendMsgEx
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(_QWORD *a1)
{
  _QWORD *result; // rax

  a1[1] = 0LL;
  result = a1;
  *a1 = -1LL;
  return result;
}
