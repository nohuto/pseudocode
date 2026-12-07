/*
 * XREFs of ?OnAnimationGapTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20573465812af9e8eaee45df16742f18___::Run
 * Callees:
 *     ??$AnimationGapTimerCallback@_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N@Z
 *     ??$PrimaryViewAnimationStarting@_NAEAU?$atomic@I@std@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEAU?$atomic@I@std@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TextUIController::OnAnimationGapTimeout(KeyboardHosting::TextUIController *this)
{
  int PrimaryViewId; // ebx
  int ViewInfo; // eax
  unsigned int v4; // ebx
  struct KeyboardHosting::TextUIViewInfo *v5; // rsi
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  volatile __int32 *v12; // rbx
  __int64 v13; // rdx
  __int128 *v14; // rcx
  __int128 v15; // xmm0
  int v16; // eax
  char v18; // [rsp+20h] [rbp-50h] BYREF
  char v19[7]; // [rsp+21h] [rbp-4Fh] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  struct tagRECT *v21[2]; // [rsp+30h] [rbp-40h] BYREF
  HWND v22; // [rsp+40h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+48h] [rbp-28h] BYREF
  __int128 v24; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::EnterCriticalSection(&v23, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
  if ( *((_BYTE *)this + 550) )
  {
    v18 = 0;
    TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v18);
    *((_BYTE *)this + 550) = 0;
    *(_OWORD *)v21 = 0LL;
    ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                 *((RTL_SRWLOCK **)this + 12),
                 PrimaryViewId,
                 (__int64 *)v21);
    v4 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2709LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)ViewInfo);
      goto LABEL_7;
    }
    v20 = 0LL;
    v5 = (struct KeyboardHosting::TextUIViewInfo *)v21[0];
    v6 = *(__int64 **)&v21[0][4].left;
    v7 = *v6;
    v20 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 32))(v6, &v20);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 2711LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      goto LABEL_7;
    }
    v22 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 2713LL;
      goto LABEL_6;
    }
    v10 = KeyboardHosting::TextUIController::AnimateInputView(this, v5, v22, 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2714LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
    goto LABEL_23;
  }
  if ( !*((_BYTE *)this + 548) )
  {
LABEL_25:
    v4 = 0;
    goto LABEL_26;
  }
  v18 = 1;
  TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v18);
  *(_OWORD *)v21 = 0LL;
  v11 = KeyboardHosting::TextUIViewRegistry::FindViewInfo(*((RTL_SRWLOCK **)this + 12), PrimaryViewId, (__int64 *)v21);
  v4 = v11;
  if ( v11 >= 0 )
  {
    v19[0] = 1;
    v12 = (volatile __int32 *)((char *)this + 616);
    TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,std::atomic<unsigned int> &>(
      v19,
      (int *)this + 154);
    if ( KeyboardHosting::IsRectNull((KeyboardHosting *)&v21[0][7], v21[0]) )
    {
      v15 = *(_OWORD *)(v13 + 96);
    }
    else
    {
      v15 = *v14;
    }
    v24 = v15;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 14) + 64LL))(
            *((_QWORD *)this + 14),
            &v24,
            *(unsigned int *)v12);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2723LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v16);
    }
    _InterlockedExchange(v12, 0);
LABEL_23:
    if ( v21[1] )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21[1]);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2721LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v11);
LABEL_7:
  if ( v21[1] )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21[1]);
  }
LABEL_26:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
  return v4;
}
