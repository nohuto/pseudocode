/*
 * XREFs of _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFrameReady@TextUIViewRegistry@KeyboardHosting@@SA_NPEAUIApplicationFrame@@@Z
 *     ?MoveFrameWithinScreenIfNecessary@TextUIController@KeyboardHosting@@SAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?NotifyCurrentVisibilityState@TextUIController@KeyboardHosting@@QEAAJI_N0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int FrameWrapper; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  int updated; // edi
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int *v14; // r15
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v16[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationFrameWrapper *v18; // [rsp+B0h] [rbp+30h] BYREF
  struct IInspectable *v19; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 40,
    (__int64)v16);
  v3 = 0;
  v19 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 24), &v19);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1146LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v19 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
      v2,
      L"TouchKeyboardExperienceManagerDestroyed");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
    return 0LL;
  }
  if ( KeyboardHosting::TextUIViewRegistry::IsFrameReady(*(struct IApplicationFrame **)a1) )
  {
    v18 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(
                     *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL),
                     *(_QWORD *)a1,
                     (__int64 *)&v18);
    if ( FrameWrapper < 0 )
    {
LABEL_8:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      v3 = FrameWrapper;
      goto LABEL_30;
    }
    *(_OWORD *)v15 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                     *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL),
                     (struct IUnknown *)v18,
                     (__int64 *)v15);
    if ( FrameWrapper < 0 )
    {
      v7 = 1164LL;
      goto LABEL_11;
    }
    KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL));
    v9 = *(_QWORD *)(a1 + 8) - ApplicationFrameCloseCommand;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 16) - 0x575B26E93947F081LL;
    }
    if ( v9 )
    {
      v12 = *(_QWORD *)(a1 + 8) - ApplicationFrameEnteredSizeMoveCommand;
      if ( !v12 )
      {
        v12 = *(_QWORD *)(a1 + 16) + 0x1834CA5B01340D52LL;
      }
      if ( v12 )
      {
        v13 = *(_QWORD *)(a1 + 8) - ApplicationFrameExitedSizeMoveCommand;
        if ( !v13 )
        {
          v13 = *(_QWORD *)(a1 + 16) - 0x789E03E893229A8ALL;
        }
        if ( !v13 )
        {
          v14 = (unsigned int *)v15[0];
          FrameWrapper = KeyboardHosting::TextUIController::MoveFrameWithinScreenIfNecessary(
                           *(struct IApplicationFrame **)a1,
                           v18,
                           *((_BYTE *)v15[0] + 131));
          if ( FrameWrapper < 0 )
          {
            v7 = 1180LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v7,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
              (const char *)(unsigned int)FrameWrapper);
            if ( v15[1] )
            {
              std::_Ref_count_base::_Decref(v15[1]);
            }
            goto LABEL_8;
          }
          KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
            *(KeyboardHosting::TextUIController **)(a1 + 32),
            *v14,
            0);
          updated = KeyboardHosting::TextUIController::NotifyPositionAndSizeUpdateCompleted(
                      *(RTL_SRWLOCK ***)(a1 + 32),
                      *(struct IApplicationFrame **)a1);
          if ( updated < 0 )
          {
            v11 = 1182LL;
            goto LABEL_20;
          }
        }
      }
      else
      {
        KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
          *(KeyboardHosting::TextUIController **)(a1 + 32),
          *(_DWORD *)v15[0],
          1);
      }
    }
    else
    {
      LOBYTE(v8) = 1;
      FrameWrapper = (*(__int64 (__fastcall **)(_QWORD, std::_Ref_count_base *, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 136LL)
                                                                                        + 8LL))(
                       *(_QWORD *)(*(_QWORD *)(a1 + 32) + 136LL),
                       v15[0],
                       v8);
      if ( FrameWrapper < 0 )
      {
        v7 = 1170LL;
        goto LABEL_11;
      }
      KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        *(KeyboardHosting::TextUIController **)(a1 + 32),
        v15[0],
        1u);
      updated = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(*(KeyboardHosting::TextUIController **)(a1 + 32));
      if ( updated < 0 )
      {
        v11 = 1172LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)updated);
        if ( v15[1] )
        {
          std::_Ref_count_base::_Decref(v15[1]);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
        v3 = updated;
        goto LABEL_30;
      }
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"Success");
    if ( v15[1] )
    {
      std::_Ref_count_base::_Decref(v15[1]);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    goto LABEL_30;
  }
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(v2, L"FrameNotReady");
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v3;
}
