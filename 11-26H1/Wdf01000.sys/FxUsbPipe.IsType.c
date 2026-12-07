/*
 * XREFs of ?IsType@FxUsbPipe@@QEAAEW4_WDF_USB_PIPE_TYPE@@@Z
 * Callers:
 *     imp_WdfUsbTargetPipeConfigContinuousReader
 * Callees:
 *     <none>
 */

bool __fastcall FxUsbPipe::IsType(FxUsbPipe *this, _WDF_USB_PIPE_TYPE Type)
{
  __int64 PipeType; // rax
  int v3; // ecx

  PipeType = this->m_PipeInformation.PipeType;
  if ( (unsigned int)PipeType >= 4 )
  {
    v3 = 0;
  }
  else
  {
    v3 = `FxUsbPipe::_UsbdPipeTypeToWdf'::`2'::types[PipeType];
  }
  return v3 == Type;
}
