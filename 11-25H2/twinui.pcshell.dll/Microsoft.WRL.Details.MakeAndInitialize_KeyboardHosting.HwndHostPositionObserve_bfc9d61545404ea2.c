/*
 * XREFs of ??$MakeAndInitialize@VHwndHostPositionObserver@KeyboardHosting@@V12@AEAUIHwndHostPositionSink@2@@Details@WRL@Microsoft@@YAJPEAPEAVHwndHostPositionObserver@KeyboardHosting@@AEAUIHwndHostPositionSink@4@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??0HwndHostPositionObserver@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::IHwndHostPositionSink &>(
        KeyboardHosting::HwndHostPositionObserver **a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  KeyboardHosting::HwndHostPositionObserver *v6; // rdi
  volatile int *v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+50h] [rbp+18h]
  void *v13; // [rsp+58h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(232LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  v12 = v5;
  if ( v5 )
  {
    v13 = v5;
    v6 = KeyboardHosting::HwndHostPositionObserver::HwndHostPositionObserver((KeyboardHosting::HwndHostPositionObserver *)v5);
    v11 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *((_QWORD *)v6 + 28) = a2;
    KeyboardHosting::HwndHostPositionObserver::s_instance = v6;
    v8 = *((_QWORD *)v6 + 7);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 7, v8 + 1, v8);
        if ( v9 != v8 )
        {
          continue;
        }
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v7);
LABEL_9:
    *a1 = v6;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release((__int64)v6);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v11);
  return v4;
}
