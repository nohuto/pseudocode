/*
 * XREFs of ?CreateDrawingSurface2@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice2@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@AEBW4DirectXPixelFormat@DirectX@563@AEBW4DirectXAlphaMode@8563@@Z
 * Callers:
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UICompositionGraphicsDevice2@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionGraphicsDevice2@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  signed int v8; // eax
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  signed int v13; // [rsp+78h] [rbp+28h] BYREF
  int v14; // [rsp+7Ch] [rbp+2Ch]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  v14 = HIDWORD(a2);
  v15 = 0LL;
  v13 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::ICompositionGraphicsDevice2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v12,
    *a1,
    &v13);
  v10 = 0;
  v11 = 0LL;
  winrt::check_hresult(&v13, v13, &v10);
  v10 = 0;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(
         v12,
         *a3,
         *a4,
         *a5,
         &v15);
  winrt::check_hresult(&v13, v8, &v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  *a2 = v15;
  return a2;
}
