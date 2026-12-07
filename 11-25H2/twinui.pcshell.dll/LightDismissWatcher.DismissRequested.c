/*
 * XREFs of ?DismissRequested@LightDismissWatcher@@QEAA?AUevent_token@winrt@@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@@Z
 * Callers:
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
PVOID *__fastcall LightDismissWatcher::DismissRequested(__int64 a1, PVOID *a2, IUnknown **a3)
{
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( !*a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)(a1 + 88));
  if ( *(_BYTE *)(a1 + 96) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      154LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)0x80000013LL,
      v7);
  }
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::add(
    (RTL_SRWLOCK *)(a1 + 104),
    a2,
    a3);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  return a2;
}
