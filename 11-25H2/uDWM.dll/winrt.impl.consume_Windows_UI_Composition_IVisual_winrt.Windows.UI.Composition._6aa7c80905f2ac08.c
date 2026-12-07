/*
 * XREFs of ?IsVisible@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 * Callers:
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::IsVisible(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        char a2)
{
  __int64 v3; // rdx
  signed int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+28h] [rbp-18h]
  signed int v7; // [rsp+50h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF

  v7 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v8,
    *a1,
    &v7);
  v5 = 0;
  v6 = 0LL;
  winrt::check_hresult(&v7, v7, &v5);
  v5 = 0;
  v6 = 0LL;
  LOBYTE(v3) = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 152LL))(v8, v3);
  winrt::check_hresult(&v7, v4, &v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
}
