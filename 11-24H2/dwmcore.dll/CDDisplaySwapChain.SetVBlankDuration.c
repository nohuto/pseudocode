/*
 * XREFs of ?SetVBlankDuration@CDDisplaySwapChain@@UEAA_NI_K@Z
 * Callers:
 *     ?BoostFrameRate@CDDisplayRenderTarget@@UEAA_N_N@Z
 * Callees:
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetVBlankDuration@RefreshRateInfo@@QEAA_NI_K@Z
 *     McTemplateU0xqqxqx_EventWriteTransfer
 */

char __fastcall CDDisplaySwapChain::SetVBlankDuration(CDDisplaySwapChain *this, unsigned int a2, unsigned __int64 a3)
{
  if ( *((_QWORD *)this + 19) || !RefreshRateInfo::SetVBlankDuration((CDDisplaySwapChain *)((char *)this + 104), a2, a3) )
  {
    return 0;
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0xqqxqx_EventWriteTransfer(
      *((unsigned int *)this + 15),
      &SwapChain_DurationChanged,
      *((unsigned int *)this + 13) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)((char *)this + 52)) << 32),
      *((_DWORD *)this + 12),
      *((_DWORD *)this + 15),
      *((_QWORD *)this + 17),
      *((_DWORD *)this + 33),
      *((_QWORD *)this + 19));
  }
  wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 30);
  return 1;
}
