/*
 * XREFs of ?Initialize@LightDismissWatcher@@AEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     LightDismissWatcher::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??$MakeAndInitialize@VRegistration@LightDismissWatcher@@V12@AEAPEAUIServiceProvider@@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVRegistration@LightDismissWatcher@@AEAPEAUIServiceProvider@@$$QEAU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?get_weak@?$implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@ULightDismissWatcher@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall LightDismissWatcher::Initialize(LightDismissWatcher *this, struct IServiceProvider *a2)
{
  __int64 *weak; // rbx
  int v4; // eax
  HRESULT AgileReference; // eax
  IAgileReference *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IServiceProvider *v10; // [rsp+58h] [rbp+28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+38h] BYREF

  v10 = a2;
  pUnk = 0LL;
  weak = winrt::implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::get_weak(
           (volatile signed __int64 *)this,
           &v7);
  Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease((volatile int **)&pUnk);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<LightDismissWatcher::Registration,LightDismissWatcher::Registration,IServiceProvider * &,winrt::weak_ref<LightDismissWatcher>>(
         (volatile int **)&pUnk,
         (__int64 *)&v10,
         weak);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)(unsigned int)v4,
      v7);
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
  ppAgileReference = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     pUnk,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)(unsigned int)AgileReference,
      v7);
  }
  wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 11);
  if ( *((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      128LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)0x80000013LL,
      v7);
  }
  if ( *((_QWORD *)this + 16) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      129LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
      (const char *)0x8000FFFFLL,
      v7);
  }
  v6 = ppAgileReference;
  ppAgileReference = 0LL;
  v7 = 0LL;
  *((_QWORD *)this + 16) = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease((volatile int **)&pUnk);
}
