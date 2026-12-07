/*
 * XREFs of ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 * Callers:
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0InputAppLifecycleController@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@InputAppLifecycleController@KeyboardHosting@@QEAAJPEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::InputAppLifecycleController,KeyboardHosting::InputAppLifecycleController,IApplicationStateChangeOutOfProcNotificationService *,IProcessLifetimeManagerControl *,KeyboardHosting::IInputAppNotificationSink &,KeyboardHosting::ITextUIVisibilityController &,KeyboardHosting::UwpViewEventObserver &,KeyboardHosting::TextUIViewRegistry &,std::function<bool (void)>,std::wstring,unsigned long &>(
        KeyboardHosting::InputAppLifecycleController **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _OWORD *a9,
        int *a10)
{
  void *v14; // rax
  int v15; // ebx
  KeyboardHosting::InputAppLifecycleController *v16; // rdi
  int v17; // ebx
  _OWORD *v18; // rcx
  volatile int *v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  _OWORD v23[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v24[8]; // [rsp+88h] [rbp-39h] BYREF
  void *v25; // [rsp+F8h] [rbp+37h] BYREF

  *a1 = 0LL;
  v14 = operator new(576LL, (const struct std::nothrow_t *)&std::nothrow);
  v25 = v14;
  if ( v14 )
  {
    v16 = KeyboardHosting::InputAppLifecycleController::InputAppLifecycleController((KeyboardHosting::InputAppLifecycleController *)v14);
    v25 = 0LL;
    v17 = *a10;
    v18 = a9;
    v23[0] = *a9;
    v23[1] = a9[1];
    *((_QWORD *)a9 + 2) = 0LL;
    *((_QWORD *)v18 + 3) = 7LL;
    *(_WORD *)v18 = 0;
    v24[7] = 0LL;
    std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move((__int64)v24, a8);
    v15 = KeyboardHosting::InputAppLifecycleController::RuntimeClassInitialize(
            (__int64)v16,
            *a2,
            *a3,
            a4,
            a5,
            a6,
            a7,
            (__int64)v24,
            (void **)v23,
            v17);
    if ( v15 >= 0 )
    {
      if ( v16 )
      {
        v20 = *((_QWORD *)v16 + 8);
        while ( v20 >= 0 )
        {
          if ( (_DWORD)v20 != 0x7FFFFFFF )
          {
            v21 = v20;
            v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v16 + 8, v20 + 1, v20);
            if ( v21 != v20 )
            {
              continue;
            }
          }
          goto LABEL_13;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v20 + 16), v19);
LABEL_13:
        *a1 = v16;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::Release((__int64)v16);
      }
      else
      {
        *a1 = 0LL;
      }
      v15 = 0;
    }
    else if ( v16 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::Release((__int64)v16);
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
  return (unsigned int)v15;
}
