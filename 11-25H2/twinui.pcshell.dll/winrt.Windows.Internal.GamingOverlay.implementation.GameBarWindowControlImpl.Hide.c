/*
 * XREFs of ?Hide@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?Hide@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHXZ
 *     ?Hide@GamingOverlayExperienceManager@@UEAAJXZ
 *     ?OnConsolidationRequestedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?HideInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::Hide(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  char v3; // [rsp+20h] [rbp-28h]
  RTL_SRWLOCK *v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  wil::AcquireSRWLockExclusive(&v4, this + 22);
  LOBYTE(v2) = v3;
  winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::HideInternal((__int64)this, v2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
