/*
 * XREFs of EtwTraceCopyPointerInputFrameStart
 * Callers:
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

char __fastcall EtwTraceCopyPointerInputFrameStart(__int64 a1)
{
  char result; // al

  result = BYTE3(Microsoft_Windows_Win32kEnableBits);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x80000000LL) != 0 )
  {
    return McTemplateK0_EtwWriteTransfer(a1, &CopyPointerInputFrameStart, &W32kControlGuid);
  }
  return result;
}
