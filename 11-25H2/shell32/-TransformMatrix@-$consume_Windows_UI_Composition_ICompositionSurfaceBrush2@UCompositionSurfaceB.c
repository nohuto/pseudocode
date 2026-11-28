/*
 * XREFs of ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z @ 0x1801DA324
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1801E8D8C (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    v12 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurfaceBrush2>, &v12);
    v5 = (__int64 *)v12;
    v8 = v12;
  }
  else
  {
    v4 = 0;
    v8 = 0LL;
    v5 = 0LL;
  }
  *(_DWORD *)v9 = 0;
  *(_OWORD *)&v9[8] = 0LL;
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, v9);
  v10 = 0;
  v11 = 0LL;
  v6 = *v5;
  *(_OWORD *)v9 = *(_OWORD *)a2;
  *(_QWORD *)&v9[16] = *(_QWORD *)(a2 + 16);
  result = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v6 + 152))(v5, v9);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result, &v10);
  if ( v5 )
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  return result;
}
