/*
 * XREFs of EtwTraceCompositionSurfaceObjectUpdateEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pd_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceCompositionSurfaceObjectUpdateEvent(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
  {
    return McTemplateK0pd_EtwWriteTransfer(a1, &CompositionSurfaceObjectUpdateEvent, a3, a1, a2);
  }
  return result;
}
