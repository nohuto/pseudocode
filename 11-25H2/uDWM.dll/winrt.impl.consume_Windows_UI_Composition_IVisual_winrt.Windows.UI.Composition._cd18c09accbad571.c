/*
 * XREFs of ?BorderMode@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBorderMode@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::BorderMode(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        unsigned int *a2)
{
  signed int v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-20h] BYREF
  __int128 v5; // [rsp+28h] [rbp-18h]
  signed int v6; // [rsp+50h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF

  v6 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v7,
    *a1,
    &v6);
  v4 = 0;
  v5 = 0LL;
  winrt::check_hresult(&v6, v6, &v4);
  v4 = 0;
  v5 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, *a2);
  winrt::check_hresult(&v6, v3, &v4);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
}
