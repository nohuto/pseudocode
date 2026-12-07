/*
 * XREFs of ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 * Callers:
 *     ?Present@CLegacyStereoSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@QEAA_NXZ
 *     ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacySwapChain::PrePresent(CLegacySwapChain *this, char a2)
{
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetImpl'::`2'::impl) )
    {
      CD3DDevice::NotifyNoSequencePresent(
        *((CD3DDevice **)this + 8),
        *(struct _LUID *)((char *)this + 76),
        *((_DWORD *)this + 18));
    }
  }
  else
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 3) + 128LL))((char *)this + 24);
  }
}
