/*
 * XREFs of ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 )
  {
    v14 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurfaceBrush2>, &v14);
    v6 = (__int64 *)v14;
    v10 = v14;
  }
  else
  {
    v5 = 0;
    v10 = 0LL;
    v6 = 0LL;
  }
  *(_DWORD *)v11 = 0;
  *(_OWORD *)&v11[8] = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, (unsigned int *)v11, a3);
  }
  v12 = 0;
  v13 = 0LL;
  v7 = *v6;
  *(_OWORD *)v11 = *(_OWORD *)a2;
  *(_QWORD *)&v11[16] = *(_QWORD *)(a2 + 16);
  result = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v7 + 152))(v6, v11);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v12, v9);
  }
  if ( v6 )
  {
    return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  }
  return result;
}
