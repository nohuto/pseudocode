/*
 * XREFs of _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFrameReady@TextUIViewRegistry@KeyboardHosting@@SA_NPEAUIApplicationFrame@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1d844c1b294b67527443dac0186bd23e_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *v2; // rdi
  unsigned int v3; // ebx
  int v4; // eax
  int FrameWrapper; // esi
  int v7; // eax
  _BYTE v8[80]; // [rsp+20h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v10; // [rsp+90h] [rbp+20h] BYREF
  struct IInspectable *v11; // [rsp+98h] [rbp+28h] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)(a1 + 24);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 24,
    (__int64)v8);
  v3 = 0;
  v11 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8), &v11);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1021LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v11 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::Stop(
      v2,
      L"TouchKeyboardExperienceManagerDestroyed");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
    return 0LL;
  }
  if ( KeyboardHosting::TextUIViewRegistry::IsFrameReady(*(struct IApplicationFrame **)a1) )
  {
    v10 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(
                     *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 16) + 96LL),
                     *(_QWORD *)a1,
                     &v10);
    if ( FrameWrapper >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL))(v10);
      FrameWrapper = v7;
      if ( v7 >= 0 )
      {
        TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::Stop(v2, L"Success");
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1038LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
    v3 = FrameWrapper;
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::Stop(v2, L"FrameNotReady");
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  return v3;
}
