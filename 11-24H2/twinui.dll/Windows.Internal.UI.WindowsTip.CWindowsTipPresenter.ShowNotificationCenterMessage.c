/*
 * XREFs of ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ShowNotificationCenterMessage(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rax
  winrt::impl *v6; // [rsp+50h] [rbp+20h] BYREF
  winrt::impl *v7; // [rsp+58h] [rbp+28h] BYREF
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+30h] BYREF
  char v9; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 216) )
  {
    v7 = 0LL;
    v6 = 0LL;
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 67);
    if ( *((_BYTE *)this + 508) || !*((_QWORD *)this + 26) )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
    }
    else
    {
      *((_BYTE *)this + 508) = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
      winrt::hstring::operator=((volatile signed __int32 **)&v7, StringRawBuffer);
      winrt::hstring::operator=((volatile signed __int32 **)&v6, (winrt::impl **)this + 26);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
      v3 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v8, &v7);
      v4 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v9, &v6);
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(v4, v3);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
  }
  return 0LL;
}
