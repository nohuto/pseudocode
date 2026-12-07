/*
 * XREFs of ?IsComputeScribbleSupported@CScribbleSwapChain@@UEBA_NXZ
 * Callers:
 *     ?IsComputeScribbleSupported@CDDisplaySwapChain@@UEBA_NXZ
 *     ?IsComputeScribbleSupported@CLegacySwapChain@@UEBA_NXZ
 * Callees:
 *     McTemplateU0t_EventWriteTransfer
 */

char __fastcall CScribbleSwapChain::IsComputeScribbleSupported(CScribbleSwapChain *this)
{
  if ( !CCommonRegistryData::EnableFrontBufferRenderChecks || *((_DWORD *)this + 4) )
  {
    return 1;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
      12LL);
  }
  return 0;
}
