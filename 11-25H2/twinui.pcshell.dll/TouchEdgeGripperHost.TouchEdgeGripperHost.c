/*
 * XREFs of ??0TouchEdgeGripperHost@@QEAA@AEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@AEBV?$function@$$A6AXXZ@2@@Z
 * Callers:
 *     winrt::impl::create_and_initialize_TouchEdgeGripperHost__lambda_e16a4bade3739a0d698c6031a316e206___lambda_a4da1f0f89255fbad3a15aa44999bedc___
 * Callees:
 *     ??0?$producers_base@VTouchEdgeGripperHost@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??4?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall TouchEdgeGripperHost::TouchEdgeGripperHost(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9

  winrt::impl::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<TouchEdgeGripperHost>::`vftable';
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)(a1 + 88));
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    v6);
  std::function<void (unsigned int,winrt::Windows::Foundation::Point const &)>::operator=(a1 + 104, a2);
  std::function<void (void)>::operator=(a1 + 168, a3);
  return a1;
}
