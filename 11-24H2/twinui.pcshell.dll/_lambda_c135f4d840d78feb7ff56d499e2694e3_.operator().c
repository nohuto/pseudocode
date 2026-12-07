/*
 * XREFs of _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c135f4d840d78feb7ff56d499e2694e3___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveFrameWithinScreenIfNecessary@TextUIController@KeyboardHosting@@SAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()(__int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int ViewInfo; // eax
  KeyboardHosting::TextUIController *v6; // rcx
  int v7; // edi
  struct tagRECT *v8; // r15
  std::_Ref_count_base *v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // esi
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  std::_Ref_count_base *v19[2]; // [rsp+20h] [rbp-39h] BYREF
  struct tagRECT v20; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v21[80]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  struct IApplicationFrame *v23; // [rsp+C0h] [rbp+67h] BYREF
  struct IInspectable *v24; // [rsp+C8h] [rbp+6Fh] BYREF

  v2 = (_QWORD *)(a1 + 40);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 40,
    (__int64)v21);
  v3 = 0;
  v24 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 24), &v24);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      635LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( !v24 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    goto LABEL_31;
  }
  *(_OWORD *)v19 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
               *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 32) + 96LL),
               *(_DWORD *)a1,
               (__int64 *)v19);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      644LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
LABEL_7:
    if ( v19[1] )
    {
      std::_Ref_count_base::_Decref(v19[1]);
    }
    v3 = v7;
    goto LABEL_31;
  }
  v8 = (struct tagRECT *)(a1 + 4);
  v9 = v19[0];
  if ( *((_BYTE *)v19[0] + 8) == 2 )
  {
    *((struct tagRECT *)v19[0] + 6) = *v8;
    v10 = KeyboardHosting::TextUIController::PositionNewTypeHostWindow(v6, v9, (const struct tagRECT *)(a1 + 4));
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        653LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v10);
    }
    v20 = *v8;
    v11 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
            *(KeyboardHosting::TextUIController **)(a1 + 32),
            (const struct tagRECT *)*(unsigned int *)v9,
            &v20,
            (struct tagRECT *)v9 + 7);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        655LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
LABEL_29:
    if ( v19[1] )
    {
      std::_Ref_count_base::_Decref(v19[1]);
    }
    goto LABEL_31;
  }
  v12 = KeyboardHosting::TextUIController::SetHostedPos(
          v6,
          *((struct IApplicationFrameWrapper **)v19[0] + 8),
          0LL,
          (const struct tagRECT *)(a1 + 4));
  if ( v12 < 0 )
  {
    v13 = 660LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_19;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 8) + 96LL))(*((_QWORD *)v9 + 8));
  if ( v12 < 0 )
  {
    v13 = 661LL;
    goto LABEL_18;
  }
  v23 = 0LL;
  v14 = (__int64 *)*((_QWORD *)v9 + 8);
  v15 = *v14;
  v23 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationFrame **))(v15 + 32))(v14, &v23);
  v12 = v16;
  if ( v16 >= 0 )
  {
    v17 = KeyboardHosting::TextUIController::MoveFrameWithinScreenIfNecessary(
            v23,
            *((struct IApplicationFrameWrapper **)v9 + 8),
            *((_BYTE *)v9 + 131));
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        665LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
      goto LABEL_7;
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    664LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
LABEL_19:
  if ( v19[1] )
  {
    std::_Ref_count_base::_Decref(v19[1]);
  }
  v3 = v12;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  return v3;
}
