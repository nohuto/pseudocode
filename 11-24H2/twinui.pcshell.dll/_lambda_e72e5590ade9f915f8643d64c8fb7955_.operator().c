/*
 * XREFs of _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ShowRejected@AEAIAEAY0BA@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0BA@$$CBG@Z
 *     ??$ShowRejected@AEAIAEAY0O@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0O@$$CBG@Z
 *     ??$ShowRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?IsViewReadyToShow@TextUIController@KeyboardHosting@@AEBA_NPEBUTextUIViewInfo@2@@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()(__int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int ViewInfo; // eax
  int v6; // esi
  struct KeyboardHosting::TextUIViewInfo *v7; // rsi
  __int64 v8; // rdx
  RTL_SRWLOCK *v9; // rcx
  int InputAppState; // eax
  struct KeyboardHosting::TextUIViewInfo *v11; // r15
  int v12; // eax
  int v13; // esi
  __int64 v14; // rcx
  int v15; // eax
  struct KeyboardHosting::TextUIViewInfo *v17[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v18[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IInspectable *v20; // [rsp+B0h] [rbp+30h] BYREF
  const WCHAR *v21; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (_QWORD *)(a1 + 96);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 96,
    (__int64)v18);
  v3 = 0;
  v20 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 80), &v20);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      515LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v20 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    goto LABEL_32;
  }
  *(_OWORD *)v17 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
               *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 88) + 96LL),
               *(_DWORD *)a1,
               (__int64 *)v17);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      524LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v17[1] )
    {
      std::_Ref_count_base::_Decref(v17[1]);
    }
    v3 = v6;
    goto LABEL_32;
  }
  v7 = v17[0];
  if ( KeyboardHosting::TextUIController::IsViewReadyToShow(*(KeyboardHosting::TextUIController **)(a1 + 88), v17[0]) )
  {
    if ( !*((_BYTE *)v7 + 91) )
    {
      v11 = v17[0];
      v12 = KeyboardHosting::TextUIController::ShowView(
              *(KeyboardHosting::TextUIController **)(a1 + 88),
              v17[0],
              (struct tagRECT *)(a1 + 4),
              (const struct KeyboardHosting::TextUIViewOptions *)(a1 + 24));
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          552LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        v13);
      v14 = *(_QWORD *)(a1 + 88);
      if ( *(_QWORD *)(v14 + 144)
        && KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*(RTL_SRWLOCK **)(v14 + 96), *(_DWORD *)a1) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 144LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL));
      }
      if ( *(_BYTE *)(a1 + 26) && *((_BYTE *)v11 + 8) != 2 )
      {
        v15 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                (SingleViewLightDismissHelper *)(*(_QWORD *)(a1 + 88) + 200LL),
                0x402u,
                (*(_QWORD *)(a1 + 88) + 64LL) & -(__int64)(*(_QWORD *)(a1 + 88) != 0LL),
                *((__int64 (__fastcall ****)(__int64, int *, __int64))v11 + 7));
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            568LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v15);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 216LL) = *(_DWORD *)a1;
      }
      goto LABEL_30;
    }
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[14]>((_DWORD *)a1, v8);
  }
  else if ( v7 && *((_BYTE *)v7 + 8) == 2 )
  {
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[16]>((_DWORD *)a1, v8);
  }
  else
  {
    v9 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 88) + 152LL);
    if ( v9 )
    {
      InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState(v9);
    }
    else
    {
      InputAppState = 0;
    }
    v21 = KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const *>((int *)a1, &v21);
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v2,
    0);
LABEL_30:
  if ( v17[1] )
  {
    std::_Ref_count_base::_Decref(v17[1]);
  }
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
  return v3;
}
