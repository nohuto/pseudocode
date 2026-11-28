/*
 * XREFs of ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z @ 0x1804B53FC
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetAt(
        __int64 *a1,
        winrt *a2,
        int a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, void **); // rbx
  void **v6; // rax
  int v7; // eax
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *(_QWORD *)a2 = 0LL;
  v4 = *a1;
  v9 = 0;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v4 + 48LL);
  v6 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v7 = v5(v4, 0LL, v6);
  winrt::check_hresult(&v11, v7, (__int64)&v9);
  return a2;
}
