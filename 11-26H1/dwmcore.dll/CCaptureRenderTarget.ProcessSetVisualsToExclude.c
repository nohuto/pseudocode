/*
 * XREFs of ?ProcessSetVisualsToExclude@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETVISUALSTOEXCLUDE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_WindowExclusionBackport@@@details@wil@@QEAA_NXZ
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetVisualsToExclude(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETVISUALSTOEXCLUDE *a3)
{
  char IsEnabled; // al
  __int64 Resource; // rdx
  __int64 result; // rax

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::GetImpl'::`2'::impl);
  Resource = 0LL;
  if ( !IsEnabled )
  {
    return 2147500033LL;
  }
  if ( *((_DWORD *)a3 + 2) )
  {
    Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x9Du);
  }
  wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(this + 353, Resource);
  (*((void (__fastcall **)(char *))this[12] + 6))((char *)this + 96);
  result = 0LL;
  *((_BYTE *)this + 2361) = 1;
  return result;
}
