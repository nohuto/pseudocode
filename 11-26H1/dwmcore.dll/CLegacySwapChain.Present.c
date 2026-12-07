/*
 * XREFs of ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callers:
 *     ?Present@CConversionSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqq_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::Present(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned int a5)
{
  CLegacySwapChain *v5; // rbp
  char v8; // si
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx

  v5 = (CLegacySwapChain *)(a1 - 24);
  if ( (a3 & 2) != 0 )
  {
    v8 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetImpl'::`2'::impl) )
    {
      CD3DDevice::NotifyNoSequencePresent(*(CD3DDevice **)(a1 + 40), *(struct _LUID *)(a1 + 52), *(_DWORD *)(a1 + 48));
    }
  }
  else
  {
    v8 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
  }
  v9 = CD3DDevice::Present(*(CD3DDevice **)(a1 + 40), *(struct IDXGISwapChainDWM1 **)(a1 + 264));
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x2A8u, 0LL);
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qqq_EventWriteTransfer(v10, &EVTDESC_ETWGUID_PRESENT, a5, 0, a3);
    }
    CLegacySwapChain::PostPresent(v5, v8, v11 == 142213121);
  }
  return v11;
}
