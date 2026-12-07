/*
 * XREFs of ?InitializeAsync@LightDismissWatcher@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callers:
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ?InitializeAsync@LightDismissWatcher@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@U?$com_ptr@UIServiceProvider@@@5@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall LightDismissWatcher::InitializeAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  HRESULT Instance; // eax
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&v9);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      96LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)(unsigned int)Instance,
      v7);
  }
  v5 = v9;
  v9 = 0LL;
  v10 = v5;
  LightDismissWatcher::InitializeAsync(a1, a2, &v10);
  if ( v9 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
  }
  return a2;
}
