/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@@Z
 * Callers:
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@UUISettingsController@Core@ViewManagement@UI@34@@impl@winrt@@QEBA@XZ
 * Callees:
 *     ??$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>>(
        winrt *this,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  enum AsyncStatus v6; // edx
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, __int64 *, __int64 *); // rbx
  struct IUnknown *v9; // rdx
  void **v10; // rax
  signed int v11; // eax
  signed int v13; // [rsp+24h] [rbp-34h] BYREF
  winrt *v14; // [rsp+28h] [rbp-30h]
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  __int128 v16; // [rsp+38h] [rbp-20h]

  v14 = this;
  v5 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
         (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2,
         (__int64)a2,
         a3);
  if ( !v5 )
  {
    v5 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController>>(a2);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v5, v6);
  *(_QWORD *)this = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a2;
  v15 = 0;
  v16 = 0LL;
  v8 = (*v7)[8];
  v10 = winrt::put_abi(this, v9);
  v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *), void **))v8)(v7, v10);
  winrt::check_hresult(&v13, v11, &v15);
  return this;
}
