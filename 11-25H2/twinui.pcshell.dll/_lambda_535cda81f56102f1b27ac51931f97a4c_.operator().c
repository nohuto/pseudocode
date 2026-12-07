/*
 * XREFs of _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_535cda81f56102f1b27ac51931f97a4c___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ShowRejected@AEAIAEAY0O@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAY0O@$$CBG@Z
 *     ??$ShowRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_535cda81f56102f1b27ac51931f97a4c_::operator()(__int64 a1)
{
  _QWORD *v2; // rsi
  unsigned int v3; // ebx
  int v4; // eax
  int InputAppState; // eax
  int ViewInfo; // eax
  __int64 v8; // rdx
  int v9; // r14d
  __int64 (__fastcall ****v10)(__int64, int *, __int64); // r15
  int v11; // eax
  int v12; // r14d
  TouchKeyboardExperienceManager *v13; // rcx
  int v14; // eax
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v16[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IInspectable *v18; // [rsp+B0h] [rbp+30h] BYREF
  const WCHAR *v19; // [rsp+B8h] [rbp+38h] BYREF

  v2 = (_QWORD *)(a1 + 96);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 96,
    (__int64)v16);
  v3 = 0;
  v18 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 80), &v18);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1188LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v18 )
  {
    InputAppState = TouchKeyboardExperienceManager::GetInputAppState(*(_QWORD *)(a1 + 88));
    if ( InputAppState == 1 )
    {
      *(_OWORD *)v15 = 0LL;
      ViewInfo = TouchKeyboardExperienceManager::FindViewInfo(*(RTL_SRWLOCK **)(a1 + 88), *(_DWORD *)a1, v15);
      v9 = ViewInfo;
      if ( ViewInfo >= 0 )
      {
        if ( *((_BYTE *)v15[0] + 32) )
        {
          TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const (&)[14]>(
            (_DWORD *)a1,
            v8);
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v2,
            0);
        }
        else
        {
          v10 = (__int64 (__fastcall ****)(__int64, int *, __int64))v15[0];
          v11 = TouchKeyboardExperienceManager::ShowView(
                  *(TouchKeyboardExperienceManager **)(a1 + 88),
                  v15[0],
                  (const struct tagRECT *)(a1 + 4),
                  (const struct ViewOptions *)(a1 + 24));
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1216LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v11);
          }
          v13 = *(TouchKeyboardExperienceManager **)(a1 + 88);
          if ( *(_DWORD *)a1 == *((_DWORD *)v13 + 151) )
          {
            TouchKeyboardExperienceManager::UpdateInvocationMethodShellPreference(v13);
          }
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v2,
            v12);
          if ( *(_BYTE *)(a1 + 26) )
          {
            v14 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                    (SingleViewLightDismissHelper *)(*(_QWORD *)(a1 + 88) + 584LL),
                    0x402u,
                    (*(_QWORD *)(a1 + 88) + 160LL) & -(__int64)(*(_QWORD *)(a1 + 88) != 0LL),
                    *v10);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1228LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v14);
            }
            *(_DWORD *)(*(_QWORD *)(a1 + 88) + 600LL) = *(_DWORD *)a1;
          }
        }
        if ( v15[1] )
        {
          std::_Ref_count_base::_Decref(v15[1]);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1206LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)ViewInfo);
        if ( v15[1] )
        {
          std::_Ref_count_base::_Decref(v15[1]);
        }
        v3 = v9;
      }
    }
    else
    {
      v19 = KeyboardHosting::StringifyApplicationState(InputAppState);
      TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int &,unsigned short const *>((int *)a1, &v19);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v2,
        0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
    return v3;
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
    return 0LL;
  }
}
