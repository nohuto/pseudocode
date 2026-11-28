/*
 * XREFs of ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175E84
 * Callers:
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180175E58 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ @ 0x18011F5E8 (-_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18011F614 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18011F76C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017F1C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integral_co.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::~HttpRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  char *v2; // r15
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  Concurrency::details::_RefCounter *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 136;
  WinHttpSetStatusCallback(*((HINTERNET *)this + 17), 0LL, 0x97F0C30u, 0LL);
  v9 = 0LL;
  v3 = *((_QWORD *)this + 41);
  Concurrency::cancellation_token::_Clear(&v9);
  if ( v3 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 41),
      *((struct Concurrency::details::_CancellationTokenRegistration **)this + 42));
  Concurrency::cancellation_token_registration::_Clear((Concurrency::details::_RefCounter **)this + 42);
  Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 41);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 40);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 37);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 34);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::vector<enum gsl::byte>::_Tidy((__int64 *)this + 29);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v2);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::vector<enum gsl::byte>::_Tidy((__int64 *)this + 7);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
