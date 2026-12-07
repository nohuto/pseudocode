/*
 * XREFs of _lambda_676f17d1204e97ef4bccb8d314b44d98_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Start@$$V@RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1RelaunchInputAppAfterTermination@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_676f17d1204e97ef4bccb8d314b44d98_::operator()(__int64 a1)
{
  int v2; // eax
  volatile __int64 *v3; // rbx
  ULONGLONG TickCount64; // rax
  int IsReady; // eax
  DWORD v6; // edx
  struct IInspectable *v8[2]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v8[0] = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, v8);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      950LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v8[0] )
  {
    v3 = *(volatile __int64 **)(a1 + 8);
    if ( !(unsigned __int8)std::_Func_class<bool,>::operator()((__int64)(v3 + 25)) )
    {
      TickCount64 = GetTickCount64();
      if ( ((TickCount64 - *((_QWORD *)v3 + 65)) & -(__int64)(*((_QWORD *)v3 + 65) < TickCount64)) >= *(unsigned int *)(a1 + 16) )
      {
        _InterlockedExchange64(v3 + 65, TickCount64);
        TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::Start<>((TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination *)v9);
        IsReady = KeyboardHosting::InputAppLifecycleController::EnsureInputAppIsReady((KeyboardHosting::InputAppLifecycleController *)v3);
        if ( IsReady < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            965LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
            (const char *)(unsigned int)IsReady);
        }
        wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v9,
          v6);
        TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTermination::~RelaunchInputAppAfterTermination(v9);
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
}
