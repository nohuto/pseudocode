/*
 * XREFs of _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?CountViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAIXZ
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InitializeViewInfoIfNeeded@TextUIViewRegistry@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated *v2; // rsi
  std::_Ref_count_base *v3; // rcx
  struct KeyboardHosting::TextUIViewInfo *v4; // rcx
  int v5; // eax
  int v6; // eax
  RTL_SRWLOCK *v7; // r14
  struct KeyboardHosting::TextUIViewInfo *v8; // rbx
  int PrimaryViewId; // r15d
  KeyboardHosting::TextUIViewRegistry *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const struct _tlgProvider_t *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  struct KeyboardHosting::TextUIViewInfo *v21[2]; // [rsp+40h] [rbp-49h] BYREF
  struct KeyboardHosting::TextUIViewInfo **v22; // [rsp+50h] [rbp-39h]
  char v23; // [rsp+58h] [rbp-31h]
  _BYTE v24[128]; // [rsp+60h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v26; // [rsp+F0h] [rbp+67h] BYREF
  struct IInspectable *v27; // [rsp+F8h] [rbp+6Fh] BYREF
  PCWSTR StringRawBuffer; // [rsp+100h] [rbp+77h] BYREF
  const wchar_t *v29; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 32);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 32,
    (__int64)v24);
  *(_OWORD *)v21 = 0LL;
  v3 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v3 && std::_Ref_count_base::_Incref_nz(v3) )
  {
    v4 = *(struct KeyboardHosting::TextUIViewInfo **)(a1 + 8);
    v21[0] = v4;
    v21[1] = *(struct KeyboardHosting::TextUIViewInfo **)(a1 + 16);
  }
  else
  {
    v4 = v21[0];
  }
  if ( !v4 )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
LABEL_25:
    if ( v21[1] )
    {
      std::_Ref_count_base::_Decref(v21[1]);
    }
    v12 = 0;
    goto LABEL_28;
  }
  v22 = v21;
  v23 = 1;
  v27 = 0LL;
  v5 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v27);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      256LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( !v27 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v21[0] + 7) + 344LL))(*((_QWORD *)v21[0] + 7), 0LL);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v6);
    }
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
    goto LABEL_25;
  }
  v7 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 24) + 64LL);
  v8 = v21[0];
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(v7);
  v11 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfoIfNeeded(v10, v8);
  v12 = v11;
  if ( v11 >= 0 )
  {
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(v7, PrimaryViewId);
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 72LL)
                                                                                      + 8LL))(
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 72LL),
            v21[0]);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v16 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v16 > 5u )
      {
        v26 = *(_DWORD *)v21[0];
        StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v21[0] + 2), 0LL);
        v29 = (const wchar_t *)"viewInfo created";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v16,
          byte_18086C5D2,
          v17,
          v18,
          &v29,
          &StringRawBuffer,
          (__int64)&v26);
      }
      v19 = KeyboardHosting::TextUIViewRegistry::CountViewInfo(*(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 24) + 64LL));
      TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(v2, v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      267LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v21[0] + 7) + 344LL))(*((_QWORD *)v21[0] + 7), 0LL);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      820LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v21[0] + 7) + 344LL))(*((_QWORD *)v21[0] + 7), 0LL);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed();
  if ( v21[1] )
  {
    std::_Ref_count_base::_Decref(v21[1]);
  }
LABEL_28:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  return v12;
}
