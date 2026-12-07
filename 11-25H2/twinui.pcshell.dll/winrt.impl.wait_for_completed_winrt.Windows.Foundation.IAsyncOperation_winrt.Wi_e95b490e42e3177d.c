/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z
 * Callers:
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UWindowTabDataModel@Shell@UI@Internal@34@@impl@winrt@@QEBA@XZ
 * Callees:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CreateEventW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::UI::Shell::WindowTabDataModel>>(
        __int64 *a1)
{
  HANDLE EventW; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h]
  __int64 v11[3]; // [rsp+38h] [rbp-18h] BYREF
  void *v12; // [rsp+70h] [rbp+20h]

  LODWORD(v9) = 0;
  v10 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = winrt::check_pointer<void>((__int64)EventW, (winrt *)&v9);
  v9 = v3;
  *(_QWORD *)&v10 = 0LL;
  v12 = operator new(32LL);
  *((_DWORD *)v12 + 2) = 1;
  *((_QWORD *)v12 + 2) = v3;
  *((_DWORD *)v12 + 6) = 0;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v12 = ___7__delegate_U__AsyncOperationCompletedHandler_UWindowTabDataModel_Shell_UI_Internal_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UWindowTabDataModel_Shell_UI_Internal_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UWindowTabDataModel_Shell_UI_Internal_Windows_winrt___234_I_Z__impl_winrt__6B_;
  v11[0] = (__int64)v12;
  v11[1] = (__int64)v12 + 16;
  v4 = *a1;
  LODWORD(v9) = 0;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, (unsigned int *)&v9, v6);
  }
  WaitForSingleObject_0(*((HANDLE *)v12 + 2), 0xFFFFFFFF);
  v7 = *((_DWORD *)v12 + 6);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v11);
  return v7;
}
