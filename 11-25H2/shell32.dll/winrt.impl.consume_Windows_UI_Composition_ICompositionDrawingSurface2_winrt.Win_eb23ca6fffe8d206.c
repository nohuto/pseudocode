/*
 * XREFs of ?SizeInt32@?$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface2<winrt::Windows::UI::Composition::CompositionDrawingSurface>::SizeInt32(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _DWORD *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rdi
  signed int v7; // eax
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0;
  a2[1] = 0;
  v4 = *a1;
  if ( v4 )
  {
    v13 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionDrawingSurface2>, &v13);
    v6 = v13;
    v10 = v13;
  }
  else
  {
    v5 = 0;
    v10 = 0LL;
    v6 = 0LL;
  }
  v11 = 0;
  v12 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v11, a3);
  }
  v11 = 0;
  v12 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 48LL))(v6, a2);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
  }
  return a2;
}
