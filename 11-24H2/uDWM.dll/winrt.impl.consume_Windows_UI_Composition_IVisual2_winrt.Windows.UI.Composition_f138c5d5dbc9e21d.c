/*
 * XREFs of ?RelativeOffsetAdjustment@?$consume_Windows_UI_Composition_IVisual2@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIVisual2@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual2@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual2<winrt::Windows::UI::Composition::SpriteVisual>::RelativeOffsetAdjustment(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 *a2)
{
  __int64 v3; // rax
  signed int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+28h] [rbp-38h]
  unsigned int v7; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+48h] [rbp-18h]
  signed int v9; // [rsp+70h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+78h] [rbp+18h] BYREF

  v9 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v10,
    *a1,
    &v9);
  LODWORD(v5) = 0;
  v6 = 0LL;
  winrt::check_hresult(&v9, v9, (unsigned int *)&v5);
  v7 = 0;
  v8 = 0LL;
  v3 = *v10;
  v5 = *a2;
  LODWORD(v6) = *((_DWORD *)a2 + 2);
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 72))(v10, &v5);
  winrt::check_hresult(&v9, v4, &v7);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
}
