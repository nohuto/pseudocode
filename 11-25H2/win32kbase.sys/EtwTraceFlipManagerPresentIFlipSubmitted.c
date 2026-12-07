/*
 * XREFs of EtwTraceFlipManagerPresentIFlipSubmitted
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerPresentIFlipSubmitted(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0qxt_EtwWriteTransfer(a1, a2, a3, a1, a2, a3);
  }
  return result;
}
