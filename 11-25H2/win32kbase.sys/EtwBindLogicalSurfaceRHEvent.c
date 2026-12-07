/*
 * XREFs of EtwBindLogicalSurfaceRHEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pp_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwBindLogicalSurfaceRHEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0pp_EtwWriteTransfer(a1, &BindLogicalSurfaceRHEvent, a3, a1, a2);
  }
  return result;
}
