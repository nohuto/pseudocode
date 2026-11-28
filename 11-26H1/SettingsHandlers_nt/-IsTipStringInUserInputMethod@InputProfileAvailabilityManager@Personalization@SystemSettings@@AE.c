/*
 * XREFs of ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1801AD120
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke @ 0x1801AD0D0 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Internal.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800E4AA0 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this,
        const WCHAR *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r14
  char v6; // di
  unsigned int v7; // r15d
  unsigned int v8; // esi
  int v9; // eax
  struct IUnknown *v10; // rdx
  int v11; // r15d
  __int64 (__fastcall *v12)(__int64, _QWORD, void **); // rbx
  void **v13; // rax
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rax
  int v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h] BYREF
  __int128 v22; // [rsp+50h] [rbp-10h]
  volatile signed __int32 *v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+50h] BYREF
  int v25; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(v23) = 0;
  v24 = 0LL;
  v3 = *(_QWORD *)this;
  v21 = 0;
  v22 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 160LL))(v3, &v24);
  winrt::check_hresult((int *)&v23, v4, (__int64)&v21);
  v5 = v24;
  v20 = v24;
  v6 = 1;
  v7 = 1;
  v8 = 0;
  LODWORD(v24) = 0;
  v21 = 0;
  v22 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, &v24);
  winrt::check_hresult((int *)&v23, v9, (__int64)&v21);
  while ( v8 != (_DWORD)v24 )
  {
    v19 = 0LL;
    v11 = v7 | 4;
    LODWORD(v23) = v11;
    v21 = 0;
    v22 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v5 + 48LL);
    v13 = winrt::put_abi((winrt *)&v19, v10);
    v14 = v12(v5, v8, v13);
    winrt::check_hresult(&v25, v14, (__int64)&v21);
    v23 = 0LL;
    v21 = 0;
    v22 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v19 + 192LL))(v19, &v23);
    winrt::check_hresult(&v18, v15, (__int64)&v21);
    v7 = v11 & 0xFFFFFFF1 | 0xA;
    v16 = winrt::hstring::c_str((winrt::hstring *)&v23);
    LODWORD(v12) = CompareStringOrdinal(v16, -1, a2, -1, 1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v19);
    if ( (_DWORD)v12 == 2 )
      goto LABEL_6;
    ++v8;
  }
  v6 = 0;
LABEL_6:
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v20);
  return v6;
}
