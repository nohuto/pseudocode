/*
 * XREFs of ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 * Callers:
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ??$SizeOrModeChangeAnimationStateInShowView@AEAU?$atomic@_N@std@@I@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@$$QEAI@Z
 *     ??$ViewShown@AEAII@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4TextUIViewOptions@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?NotifyCurrentVisibilityState@TextUIController@KeyboardHosting@@QEAAJI_N0@Z
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::ShowView(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        struct tagRECT *a3,
        const struct KeyboardHosting::TextUIViewOptions *a4)
{
  bool v8; // r14
  bool v9; // zf
  char v10; // al
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  KeyboardHosting::TextUIController *v15; // rcx
  int v16; // eax
  int v17; // eax
  unsigned int LastError; // edi
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int PrimaryViewId; // r15d
  __int64 *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  const struct tagRECT *v28; // rdx
  RECT *v29; // rcx
  RECT v30; // xmm0
  bool v31; // di
  LONG v32; // ecx
  int v33; // eax
  int v34; // edi
  int v35; // eax
  __int64 v36; // rdx
  const char *v37; // r9
  int v38; // eax
  char v39; // [rsp+40h] [rbp-59h]
  int v40[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v41; // [rsp+50h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-41h] BYREF
  struct tagRECT v43; // [rsp+60h] [rbp-39h] BYREF
  RTL_SRWLOCK *v44; // [rsp+70h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v45; // [rsp+78h] [rbp-21h] BYREF
  RTL_SRWLOCK *v46; // [rsp+80h] [rbp-19h] BYREF
  RTL_SRWLOCK *v47; // [rsp+88h] [rbp-11h] BYREF
  RTL_SRWLOCK *v48; // [rsp+90h] [rbp-9h] BYREF
  RECT v49; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v8 = 0;
  if ( !*((_DWORD *)a4 + 1) || (v9 = !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled(), v10 = 1, v9) )
  {
    v10 = 0;
  }
  if ( *((_BYTE *)a2 + 8) != 2 || v10 )
  {
    hWnd = 0LL;
    v41 = 0LL;
    if ( *((_BYTE *)a2 + 8) == 2 )
    {
      if ( !*((_QWORD *)a2 + 10) )
      {
        LastError = -2147019873;
        v22 = 2147947423LL;
        v23 = 2130LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)v22);
LABEL_69:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v41);
        return LastError;
      }
      hWnd = (HWND)*((_QWORD *)a2 + 10);
LABEL_17:
      v39 = 0;
      PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
      if ( !*((_DWORD *)a4 + 1) || !KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled() )
      {
LABEL_56:
        KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
        KeyboardHosting::TextUIController::ApplyRequestedRect((void **)this, a2, a3);
        v27 = (*(__int64 (__fastcall **)(_QWORD, struct KeyboardHosting::TextUIViewInfo *, _QWORD))(**((_QWORD **)this + 17)
                                                                                                  + 8LL))(
                *((_QWORD *)this + 17),
                a2,
                0LL);
        LastError = v27;
        if ( v27 < 0 )
        {
          v23 = 2270LL;
          goto LABEL_26;
        }
        KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
        v43 = (struct tagRECT)*((_OWORD *)a2 + 6);
        v35 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
                this,
                (const struct tagRECT *)*(unsigned int *)a2,
                &v43,
                (struct tagRECT *)a2 + 7);
        if ( v35 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2276LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
            (const char *)(unsigned int)v35);
        }
LABEL_60:
        if ( !*((_DWORD *)a4 + 3) )
        {
          goto LABEL_65;
        }
        v36 = -1LL;
        if ( *((_DWORD *)a4 + 3) != 1 )
        {
          v36 = 1LL;
        }
        if ( SetWindowPos(hWnd, (HWND)v36, 0, 0, 0, 0, 3u) )
        {
LABEL_65:
          v40[0] = *((_DWORD *)a2 + 35);
          TouchKeyboardExperienceTelemetryLogger::ViewShown<unsigned int &,unsigned int>(a2, v40);
          if ( *((_BYTE *)a2 + 8) == 2 )
          {
            v38 = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
            if ( v38 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2298LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                (const char *)(unsigned int)v38);
            }
          }
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x8EB,
                        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                        v37);
        }
        goto LABEL_69;
      }
      if ( *((_BYTE *)a2 + 92) )
      {
        if ( PrimaryViewId == *(_DWORD *)a2 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(&v44, (RTL_SRWLOCK *)this + 71);
          v8 = ((*((_DWORD *)this + 144) - 1) & 0xFFFFFFFD) != 0;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v44);
          if ( !v8 )
          {
            goto LABEL_40;
          }
        }
        else
        {
          v8 = 1;
        }
        if ( PrimaryViewId == *(_DWORD *)a2 )
        {
          wil::EnterCriticalSection(&v45, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
          *((_BYTE *)this + 550) = 0;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 69);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v45);
        }
        KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
        KeyboardHosting::TextUIController::ApplyRequestedRect((void **)this, a2, a3);
        v39 = 1;
        wil::AcquireSRWLockExclusive(&v46, (RTL_SRWLOCK *)this + 71);
        *((_DWORD *)this + 144) = 0;
        *((_BYTE *)this + 580) = 0;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v46);
        if ( !(unsigned int)KeyboardHosting::TextUIController::AnimateInputView(this, a2, hWnd, 1)
          && PrimaryViewId == *(_DWORD *)a2 )
        {
          if ( KeyboardHosting::IsRectNull((struct KeyboardHosting::TextUIViewInfo *)((char *)a2 + 112), v28) )
          {
            v30 = (RECT)*((_OWORD *)a2 + 6);
          }
          else
          {
            v30 = *v29;
          }
          v49 = v30;
          KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
            v40,
            1u,
            *((_DWORD *)a4 + 1) == 1,
            &v49);
          _InterlockedExchange((volatile __int32 *)this + 154, v40[0]);
          v27 = KeyboardHosting::TextUIController::QueueAnimationGapTask(this, v40[1] / 0x2710u);
          LastError = v27;
          if ( v27 < 0 )
          {
            v23 = 2209LL;
            goto LABEL_26;
          }
        }
      }
LABEL_40:
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v47, (RTL_SRWLOCK *)this + 71);
      v40[0] = *((_DWORD *)this + 144);
      TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationStateInShowView<std::atomic<bool> &,unsigned int>(
        (char *)a2 + 92,
        v40);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v47);
      if ( !v8 && PrimaryViewId == *(_DWORD *)a2 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v48, (RTL_SRWLOCK *)this + 71);
        v31 = !*((_BYTE *)a2 + 92) || *((_DWORD *)this + 144);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v48);
        if ( v31 )
        {
          v32 = -(*((_DWORD *)a2 + 27) + a3->top - a3->bottom - *((_DWORD *)a2 + 25));
          if ( *((_DWORD *)a2 + 27) + a3->top - a3->bottom - *((_DWORD *)a2 + 25) > 0 )
          {
            v32 = *((_DWORD *)a2 + 27) + a3->top - a3->bottom - *((_DWORD *)a2 + 25);
          }
          v33 = *((_DWORD *)a4 + 1);
          if ( v33 != *((_DWORD *)a2 + 33) )
          {
            v34 = (v33 == 1) + 1;
            goto LABEL_53;
          }
          if ( v32 > 1 )
          {
            v34 = 3;
LABEL_53:
            KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
            wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v43, (RTL_SRWLOCK *)this + 71);
            *((_DWORD *)this + 150) = v34;
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v43);
            if ( !(unsigned int)KeyboardHosting::TextUIController::AnimateInputViewForSizeOrModeChange(
                                  (__int64)this,
                                  (__int64)a2,
                                  0,
                                  a3,
                                  v34,
                                  (RTL_SRWLOCK *)L"ShowView") )
            {
              KeyboardHosting::TextUIController::FireInputPaneHidingEvent(this, PrimaryViewId, 0);
              goto LABEL_60;
            }
          }
        }
      }
      if ( v39 )
      {
        goto LABEL_60;
      }
      goto LABEL_56;
    }
    v25 = (__int64 *)*((_QWORD *)a2 + 8);
    if ( !v25 )
    {
      LastError = -2147019873;
      v22 = 2147947423LL;
      v23 = 2135LL;
      goto LABEL_27;
    }
    v26 = *v25;
    v41 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v26 + 32))(v25, &v41);
    LastError = v27;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v41 + 24LL))(v41, &hWnd);
      LastError = v27;
      if ( v27 >= 0 )
      {
        goto LABEL_17;
      }
      v23 = 2137LL;
    }
    else
    {
      v23 = 2136LL;
    }
LABEL_26:
    v22 = (unsigned int)v27;
    goto LABEL_27;
  }
  KeyboardHosting::TextUIViewOptions::operator=((__int64)a2 + 128, (__int64)a4);
  *((struct tagRECT *)a2 + 6) = *a3;
  v11 = *((float *)a4 + 4);
  v12 = *((float *)a4 + 5);
  v13 = *((float *)a4 + 6);
  v14 = *((float *)a4 + 7);
  *((_DWORD *)a2 + 28) = (int)v11;
  *((_DWORD *)a2 + 29) = (int)v12;
  *((_DWORD *)a2 + 30) = (int)(float)(v11 + v13);
  *((_DWORD *)a2 + 31) = (int)(float)(v12 + v14);
  v16 = KeyboardHosting::TextUIController::PositionNewTypeHostWindow(v15, a2, (const struct tagRECT *)a2 + 6);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2113LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v16);
  }
  KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
  v43 = (struct tagRECT)*((_OWORD *)a2 + 6);
  v17 = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
          this,
          (const struct tagRECT *)*(unsigned int *)a2,
          &v43,
          (struct tagRECT *)a2 + 7);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2118LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v17);
    return LastError;
  }
  v19 = KeyboardHosting::TextUIController::NotifyCurrentVisibilityState(this);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2120LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
