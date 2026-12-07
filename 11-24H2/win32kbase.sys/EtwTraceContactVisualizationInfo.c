/*
 * XREFs of EtwTraceContactVisualizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceContactVisualizationInfo(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &ContactVisualizationInfo, a3, a1);
  }
  return result;
}
