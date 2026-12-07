/*
 * XREFs of ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callers:
 *     ?InputHostShowing@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 *     ?OnViewDestroyed@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z
 *     _lambda_6539f1c426dfff793c6e6981dbab57a3_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?shared_from_this@?$enable_shared_from_this@VInputDialMenuStateModel@@@std@@QEAA?AV?$shared_ptr@VInputDialMenuStateModel@@@2@XZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::ProcessEvent(__int64 a1, int a2, __int64 *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rbp
  __int64 *v13; // rax
  __int64 v14; // r14
  std::_Ref_count_base *v15; // rsi
  unsigned int v16; // r15d
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  unsigned int v19; // edi
  int v21; // ebx
  int v22; // ebx
  unsigned int v23; // ebx
  int v24; // eax
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int IsDismissedEvent; // ebx
  __int64 v30; // rdx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v35; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1211,
    "ProcessEvent: eventType=%d",
    a2);
  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
    {
      InputDialMenuStateModel::_SetMenuVisibility(a1, 5);
      return 0LL;
    }
    if ( a2 > 6 )
    {
      v31 = a2 - 7;
      if ( v31 )
      {
        v32 = v31 - 2;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 == 1 )
            {
              InputDialMenuStateModel::_SetMenuVisibility(a1, 4);
              if ( *(_DWORD *)(a1 + 368) == 2 && **(_DWORD **)(a1 + 936) == 1 )
              {
                wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (__int64 *)(a1 + 664),
                  0);
              }
            }
            return 0LL;
          }
          IsDismissedEvent = InputDialMenuStateModel::_ProcessToolPreviewDismissTimerExpiredEvent((InputDialMenuStateModel *)a1);
          if ( IsDismissedEvent >= 0 )
          {
            return 0LL;
          }
          v30 = 1240LL;
        }
        else
        {
          IsDismissedEvent = InputDialMenuStateModel::_ProcessFocusChangedEventAsync((InputDialMenuStateModel *)a1, *a3);
          if ( IsDismissedEvent >= 0 )
          {
            return 0LL;
          }
          v30 = 1248LL;
        }
      }
      else
      {
        IsDismissedEvent = InputDialMenuStateModel::_ProcessIHMShowEvent((InputDialMenuStateModel *)a1);
        if ( IsDismissedEvent >= 0 )
        {
          return 0LL;
        }
        v30 = 1244LL;
      }
    }
    else if ( a2 == 6 )
    {
      IsDismissedEvent = InputDialMenuStateModel::_ProcessRotationEvent((InputDialMenuStateModel *)a1, *(_DWORD *)a3);
      if ( IsDismissedEvent >= 0 )
      {
        return 0LL;
      }
      v30 = 1236LL;
    }
    else
    {
      v25 = a2 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              if ( v28 != 1 )
              {
                return 0LL;
              }
              IsDismissedEvent = InputDialMenuStateModel::_ProcessClickEvent((InputDialMenuStateModel *)a1);
              if ( IsDismissedEvent >= 0 )
              {
                return 0LL;
              }
              v30 = 1228LL;
            }
            else
            {
              IsDismissedEvent = InputDialMenuStateModel::_ProcessSystemClickEvent((InputDialMenuStateModel *)a1);
              if ( IsDismissedEvent >= 0 )
              {
                return 0LL;
              }
              v30 = 1224LL;
            }
          }
          else
          {
            IsDismissedEvent = InputDialMenuStateModel::_ProcessTouchEvent((InputDialMenuStateModel *)a1);
            if ( IsDismissedEvent >= 0 )
            {
              return 0LL;
            }
            v30 = 1232LL;
          }
        }
        else
        {
          IsDismissedEvent = InputDialMenuStateModel::_ProcessOnViewHiddenEvent((LARGE_INTEGER *)a1);
          if ( IsDismissedEvent >= 0 )
          {
            return 0LL;
          }
          v30 = 1220LL;
        }
      }
      else
      {
        IsDismissedEvent = InputDialMenuStateModel::_ProcessOnViewShownEvent((LARGE_INTEGER *)a1);
        if ( IsDismissedEvent >= 0 )
        {
          return 0LL;
        }
        v30 = 1216LL;
      }
    }
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)IsDismissedEvent);
    return (unsigned int)IsDismissedEvent;
  }
  v6 = a2 - 13;
  if ( !v6 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v30 = 1269LL;
      goto LABEL_44;
    }
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      1113,
      "ProcessViewDestroyed");
    InputDialMenuStateModel::_ResetViewToDestroyedState((LARGE_INTEGER *)a1);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessEnsureMenuIsDismissedEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v30 = 1277LL;
      goto LABEL_44;
    }
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessItemClickDownEvent((InputDialMenuStateModel *)a1, *(_DWORD *)a3);
    if ( IsDismissedEvent < 0 )
    {
      v30 = 1281LL;
      goto LABEL_44;
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    IsDismissedEvent = InputDialMenuStateModel::_ProcessItemClickUpEvent((InputDialMenuStateModel *)a1);
    if ( IsDismissedEvent < 0 )
    {
      v30 = 1285LL;
      goto LABEL_44;
    }
    return 0LL;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v21 = v11 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          v23 = *(_DWORD *)a3;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            "na",
            1141,
            "_ProcessIdleStateFlagsChanged");
          *(_DWORD *)(a1 + 1368) = v23;
          v24 = InputDialMenuStateModel::AbortMenuShowActivity((InputDialMenuStateModel *)a1);
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1146LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)v24);
          }
        }
        return 0LL;
      }
      IsDismissedEvent = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 0);
      if ( IsDismissedEvent < 0 )
      {
        v30 = 1297LL;
        goto LABEL_44;
      }
    }
    else
    {
      IsDismissedEvent = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 1);
      if ( IsDismissedEvent < 0 )
      {
        v30 = 1293LL;
        goto LABEL_44;
      }
    }
    return 0LL;
  }
  v12 = *a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1123,
    "_ProcessWindowDestroyedAsync");
  v13 = std::enable_shared_from_this<InputDialMenuStateModel>::shared_from_this((_QWORD *)a1, &v34);
  v14 = *v13;
  v15 = (std::_Ref_count_base *)v13[1];
  *v13 = 0LL;
  v13[1] = 0LL;
  v16 = *(_DWORD *)(a1 + 1352);
  v17 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  if ( v17 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v17);
    *v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    v18[2] = a1;
    v18[3] = v14;
    v18[4] = v15;
    v15 = 0LL;
    v18[5] = v12;
    *v18 = &off_1803C9C00;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = SHTaskPoolQueueTask(0LL, 2LL, v16, 0LL, (__int64)v18, 0LL);
  if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
  }
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  if ( v35 )
  {
    std::_Ref_count_base::_Decref(v35);
  }
  if ( (v19 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1134LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v19);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1289LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v19);
  return v19;
}
