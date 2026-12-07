/*
 * XREFs of EtwTracePointerDeviceReadStart
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTracePointerDeviceReadStart(__int64 a1)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    return McTemplateK0_EtwWriteTransfer(a1, &PointerDeviceReadStart, &W32kControlGuid);
  }
  return result;
}
