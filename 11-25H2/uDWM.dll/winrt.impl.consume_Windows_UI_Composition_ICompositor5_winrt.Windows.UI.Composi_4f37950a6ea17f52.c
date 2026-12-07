/*
 * XREFs of ?CreateSpriteShape@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionGeometry@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UICompositor5@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositor5@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateSpriteShape(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3)
{
  signed int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-18h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  signed int v10; // [rsp+68h] [rbp+28h] BYREF
  int v11; // [rsp+6Ch] [rbp+2Ch]
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v11 = HIDWORD(a2);
  v12 = 0LL;
  v10 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::ICompositor5,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v9,
    *a1,
    &v10);
  v7 = 0;
  v8 = 0LL;
  winrt::check_hresult(&v10, v10, &v7);
  v7 = 0;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 184LL))(v9, *a3, &v12);
  winrt::check_hresult(&v10, v5, &v7);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9);
  *a2 = v12;
  return a2;
}
