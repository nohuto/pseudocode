/*
 * XREFs of EtwTraceEdgyDetectionStop
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

char __fastcall EtwTraceEdgyDetectionStop(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al

  result = BYTE2(Microsoft_Windows_Win32kEnableBits);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800000) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &EdgyDetectionStop, a3, a1);
  }
  return result;
}
