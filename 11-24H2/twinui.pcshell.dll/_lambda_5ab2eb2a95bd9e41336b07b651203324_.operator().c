/*
 * XREFs of _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ab2eb2a95bd9e41336b07b651203324___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFrameReady@TouchKeyboardExperienceManager@@AEBA_NPEAUIApplicationFrame@@@Z
 *     ?MoveFrameWithinScreenIfNecessary@TouchKeyboardExperienceManager@@CAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *v2; // r15
  unsigned int v3; // edi
  int v4; // eax
  TouchKeyboardExperienceManager *v5; // rcx
  int FrameWrapper; // ebx
  struct IApplicationFrameWrapper *v8; // rbx
  int ViewInfo; // eax
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  std::_Ref_count_base *v13; // r14
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v15[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationFrameWrapper *v17; // [rsp+B0h] [rbp+30h] BYREF
  struct IInspectable *v18; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 40,
    (__int64)v15);
  v3 = 0;
  v18 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 24), &v18);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3688LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v18 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
      v2,
      L"TouchKeyboardExperienceManagerDestroyed");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
    return 0LL;
  }
  if ( TouchKeyboardExperienceManager::IsFrameReady(v5, *(struct IApplicationFrame **)a1) )
  {
    v17 = 0LL;
    FrameWrapper = TouchKeyboardExperienceManager::FindFrameWrapper(
                     *(RTL_SRWLOCK **)(a1 + 32),
                     *(__int64 (__fastcall ****)(__int64, int *, __int64 *))a1,
                     (__int64 *)&v17);
    if ( FrameWrapper < 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v3 = FrameWrapper;
      goto LABEL_27;
    }
    *(_OWORD *)v14 = 0LL;
    v8 = v17;
    ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 32), (struct IUnknown *)v17, v14);
    v10 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3706LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfo);
      if ( v14[1] )
      {
        std::_Ref_count_base::_Decref(v14[1]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v3 = v10;
      goto LABEL_27;
    }
    if ( *(_QWORD *)(a1 + 8) == ApplicationFrameCloseCommand && *(_QWORD *)(a1 + 16) == 0x575B26E93947F081LL )
    {
      FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v8 + 40LL))(
                       v8,
                       1LL);
      if ( FrameWrapper < 0 )
      {
        v11 = 3711LL;
        goto LABEL_17;
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        *(TouchKeyboardExperienceManager **)(a1 + 32),
        v14[0],
        1u);
      FrameWrapper = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(
                       *(TouchKeyboardExperienceManager **)(a1 + 32),
                       *(_DWORD *)(*(_QWORD *)(a1 + 32) + 604LL),
                       v12,
                       1);
      if ( FrameWrapper < 0 )
      {
        v11 = 3713LL;
        goto LABEL_17;
      }
    }
    else
    {
      if ( *(_QWORD *)(a1 + 8) != ApplicationFrameEnteredSizeMoveCommand
        || *(_QWORD *)(a1 + 16) != 0xE7CB35A4FECBF2AEuLL )
      {
        if ( *(_QWORD *)(a1 + 8) != ApplicationFrameExitedSizeMoveCommand
          || *(_QWORD *)(a1 + 16) != 0x789E03E893229A8ALL )
        {
          goto LABEL_24;
        }
        v13 = v14[0];
        FrameWrapper = TouchKeyboardExperienceManager::MoveFrameWithinScreenIfNecessary(
                         *(struct IApplicationFrame **)a1,
                         v8,
                         *((_BYTE *)v14[0] + 155));
        if ( FrameWrapper >= 0 )
        {
          TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
            *(TouchKeyboardExperienceManager **)(a1 + 32),
            *((_DWORD *)v13 + 26),
            0);
          FrameWrapper = TouchKeyboardExperienceManager::NotifyPositionAndSizeUpdateCompleted(
                           *(TouchKeyboardExperienceManager **)(a1 + 32),
                           *(__int64 (__fastcall ****)(__int64, int *, __int64 *))a1);
          if ( FrameWrapper >= 0 )
          {
            goto LABEL_24;
          }
          v11 = 3723LL;
        }
        else
        {
          v11 = 3721LL;
        }
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)FrameWrapper);
        if ( v14[1] )
        {
          std::_Ref_count_base::_Decref(v14[1]);
        }
        goto LABEL_8;
      }
      TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        *(TouchKeyboardExperienceManager **)(a1 + 32),
        *((_DWORD *)v14[0] + 26),
        1);
    }
LABEL_24:
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"Success");
    if ( v14[1] )
    {
      std::_Ref_count_base::_Decref(v14[1]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    goto LABEL_27;
  }
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"FrameNotReady");
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  return v3;
}
