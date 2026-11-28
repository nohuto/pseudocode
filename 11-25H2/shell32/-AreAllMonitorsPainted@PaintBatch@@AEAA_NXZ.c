/*
 * XREFs of ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x18021D798
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800E2A94 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z @ 0x1800DE8CC (--$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA-AU-$IIterator@UVisual@Composit.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E0A40 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x1801CDCA4 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall PaintBatch::AreAllMonitorsPainted(PaintBatch *this)
{
  __int64 *v2; // rcx
  bool v3; // bl
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v5; // rax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+68h] [rbp+20h]

  v2 = (__int64 *)(*((_QWORD *)this + 4) + 56LL);
  v3 = 0;
  if ( !*v2 )
    return 0;
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    v2,
    &v6);
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 84LL) == (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6) )
  {
    v9 = &v7;
    v7 = 0LL;
    v5 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::begin<winrt::Windows::UI::Composition::VisualCollection>(
                                                                         &v8,
                                                                         (__int64)&v6);
    v3 = std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___(
           v5,
           (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7) != 0;
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return v3;
}
