/*
 * XREFs of ??$MakeAndInitialize@VTextUICapabilityController@KeyboardHosting@@V12@AEAUIShellPreferenceSink@2@AEAUITextUIPolicySink@2@@Details@WRL@Microsoft@@YAJPEAPEAVTextUICapabilityController@KeyboardHosting@@AEAUIShellPreferenceSink@4@AEAUITextUIPolicySink@4@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0TextUICapabilityController@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::TextUICapabilityController,KeyboardHosting::TextUICapabilityController,KeyboardHosting::IShellPreferenceSink &,KeyboardHosting::ITextUIPolicySink &>(
        KeyboardHosting::TextUICapabilityController **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v6; // ebx
  void *v7; // rax
  volatile int *v8; // rdx
  KeyboardHosting::TextUICapabilityController *v9; // r8
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+20h]

  v6 = 0;
  *a1 = 0LL;
  v7 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  v14 = v7;
  if ( v7 )
  {
    v9 = KeyboardHosting::TextUICapabilityController::TextUICapabilityController((KeyboardHosting::TextUICapabilityController *)v7);
    v13 = 0LL;
    *((_QWORD *)v9 + 8) = a2;
    *((_QWORD *)v9 + 9) = a3;
    v10 = *((_QWORD *)v9 + 7);
    while ( v10 >= 0 )
    {
      if ( (_DWORD)v10 != 0x7FFFFFFF )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 7, v10 + 1, v10);
        if ( v11 != v10 )
        {
          continue;
        }
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v8);
LABEL_9:
    *a1 = v9;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release((__int64)v9);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v13);
  return v6;
}
