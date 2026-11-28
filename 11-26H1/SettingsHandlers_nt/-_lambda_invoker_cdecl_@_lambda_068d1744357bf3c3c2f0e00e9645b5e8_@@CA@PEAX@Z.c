/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_068d1744357bf3c3c2f0e00e9645b5e8_@@CA@PEAX@Z @ 0x1801497C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously$_ResumeCoro$1 @ 0x18016FAB0 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_1_--cancel_asynchronously$_R.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_068d1744357bf3c3c2f0e00e9645b5e8_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h]
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  v3 = *a1[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v3);
  v4 = &v3;
  v1 = operator new(0x20uLL);
  v5 = v1;
  v2 = v3;
  v3 = 0LL;
  v1[3] = v2;
  *v1 = winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously__ResumeCoro_1;
  *((_DWORD *)v1 + 2) = 65538;
  *((_BYTE *)v1 + 16) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously__ResumeCoro_1(v1);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v3);
}
