/*
 * XREFs of ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___
 */

// Hidden C++ exception states: #wind=2
bool __fastcall PaintBatch::AreAllMonitorsPainted(PaintBatch *this)
{
  __int64 *v2; // rcx
  bool v3; // bl
  __int64 v5; // r8
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+20h]

  v2 = (__int64 *)(*((_QWORD *)this + 4) + 56LL);
  v3 = 0;
  if ( !*v2 )
  {
    return 0;
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    v2,
    &v7);
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 84LL) == (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count((__int64 *)&v7) )
  {
    v10 = &v8;
    v8 = 0LL;
    v6 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::begin<winrt::Windows::UI::Composition::VisualCollection>(
                                                                         &v9,
                                                                         &v7,
                                                                         v5);
    v3 = std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___(
           v6,
           (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8) != 0;
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
  return v3;
}
