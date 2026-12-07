/*
 * XREFs of LockQCursor
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     NtUserSetCursor
 *     xxxSetModernAppWindow
 * Callees:
 *     ?SetQueueCursor@Cursor@InputTraceLogging@@SAXPEAUtagQ@@PEAUtagCURSOR@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LockQCursor(struct tagQ *a1, struct tagCURSOR *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)a1 + 125) & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 660);
  }
  InputTraceLogging::Cursor::SetQueueCursor(a1, a2);
  v5[1] = a2;
  v5[0] = (char *)a1 + 488;
  return HMAssignmentLock((__int64)v5, 1LL);
}
