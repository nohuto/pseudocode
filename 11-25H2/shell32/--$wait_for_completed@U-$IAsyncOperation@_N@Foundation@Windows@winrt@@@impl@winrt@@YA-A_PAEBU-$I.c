/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x1805CE234
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z @ 0x18021B2A4 (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18022B36C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x18023440A (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x18023455B (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18023472B (WINRT_IMPL_CreateEventW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(__int64 *a1)
{
  HANDLE EventW; // rax
  void *v3; // rbx
  char *v4; // rax
  HANDLE *v5; // rbx
  int v7; // [rsp+30h] [rbp-30h] BYREF
  __int128 v8; // [rsp+38h] [rbp-28h]
  char *v9; // [rsp+48h] [rbp-18h] BYREF
  HANDLE *v10; // [rsp+50h] [rbp-10h]

  v7 = 0;
  v8 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v7);
  v4 = (char *)operator new(0x20uLL);
  v9 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_QWORD *)v4 + 2) = v3;
    *((_DWORD *)v4 + 6) = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler__N_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation__N_Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation__N_234_I_Z__impl_winrt__6B_;
    v9 = v4;
    v3 = 0LL;
    v10 = (HANDLE *)(v4 + 16);
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( v3 )
    WINRT_IMPL_CloseHandle(v3);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    a1,
    (__int64 *)&v9);
  v5 = v10;
  WaitForSingleObject_0(*v10, 0xFFFFFFFF);
  LODWORD(v5) = *((_DWORD *)v5 + 2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9);
  return (unsigned int)v5;
}
