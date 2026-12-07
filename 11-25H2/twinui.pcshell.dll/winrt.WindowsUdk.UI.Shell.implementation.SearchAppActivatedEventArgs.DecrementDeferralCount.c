/*
 * XREFs of ?DecrementDeferralCount@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@AEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_e6a671098150e4fafb7216c3a0d06112___::Invoke
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::DecrementDeferralCount(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  signed int v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  signed int v7; // [rsp+58h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 30, 0xFFFFFFFF) == 1 )
  {
    v6 = 0LL;
    v1 = (__int64 *)((char *)this + 112);
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 14, &v6) )
    {
      v2 = *v1;
      v4 = 0;
      v5 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
      winrt::check_hresult(&v7, v3, &v4);
    }
  }
}
