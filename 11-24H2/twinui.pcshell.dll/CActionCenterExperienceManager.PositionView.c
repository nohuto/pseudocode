/*
 * XREFs of ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CActionCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??0?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@UwpWindowWrapperBase@@UEAAJPEBUtagRECT@@@Z
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::PositionView(CActionCenterExperienceManager *this)
{
  int ViewPosition; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  UwpWindowWrapperBase *v5; // rcx
  __int64 (__fastcall *v6)(UwpWindowWrapperBase *, const struct tagRECT *); // rax
  int v7; // eax
  unsigned __int64 v8; // r9
  float left; // xmm9_4
  double v10; // xmm1_8
  float v11; // xmm8_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rdx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 rc; // [rsp+30h] [rbp-D8h] BYREF
  tagRECT rc_8; // [rsp+38h] [rbp-D0h] BYREF
  void **v19; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[272]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v21; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v22[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v19,
    (__int64)"EM_PositionViewActivity");
  v19 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::StartActivity((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity *)&v19);
  if ( *((_QWORD *)this + 19) )
  {
    rc_8 = 0LL;
    ViewPosition = CActionCenterExperienceManager::GetViewPosition(this, &rc_8);
    v3 = ViewPosition;
    if ( ViewPosition < 0 )
    {
      v4 = 1488LL;
LABEL_16:
      v8 = (unsigned int)ViewPosition;
      goto LABEL_17;
    }
    *(float *)&v16 = (float)rc_8.bottom;
    *((float *)&v16 + 1) = (float)rc_8.right;
    *(float *)&rc = (float)rc_8.top;
    *((float *)&rc + 1) = (float)rc_8.left;
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
      (int *)&rc + 1,
      (int *)&rc,
      (int *)&v16 + 1,
      (int *)&v16,
      v16,
      rc);
    v5 = (UwpWindowWrapperBase *)*((_QWORD *)this + 26);
    v6 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, const struct tagRECT *))(*(_QWORD *)v5 + 96LL);
    if ( v6 == UwpWindowWrapperBase::SetPosition )
    {
      v7 = UwpWindowWrapperBase::SetPosition(v5, &rc_8);
    }
    else
    {
      v7 = v6(v5, &rc_8);
    }
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        525LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v7);
      v8 = v3;
      v4 = 1490LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)v8);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity((volatile signed __int32 **)&v19);
      return v3;
    }
    left = (float)rc_8.left;
    v10 = *((double *)this + 84);
    v11 = (double)(rc_8.bottom - rc_8.top) - v10;
    v12 = (float)(rc_8.right - rc_8.left);
    v13 = v10;
    *((float *)&rc + 1) = v13;
    *(float *)&rc = v12;
    *((float *)&v16 + 1) = v11;
    *(float *)&v16 = (float)rc_8.left;
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
      (int *)&v16,
      (int *)&v16 + 1,
      (int *)&rc,
      (int *)&rc + 1,
      v16,
      rc);
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
      (int *)&v16,
      (int *)&v16 + 1,
      (int *)&rc,
      (int *)&rc + 1,
      *((_QWORD *)this + 82),
      *((_QWORD *)this + 83));
    if ( left != *((float *)this + 164)
      || v11 != *((float *)this + 165)
      || v12 != *((float *)this + 166)
      || v13 != *((float *)this + 167) )
    {
      *((float *)this + 164) = left;
      *((float *)this + 165) = v11;
      *((float *)this + 166) = v12;
      *((float *)this + 167) = v13;
      if ( *((_DWORD *)this + 42) == 2 )
      {
        ViewPosition = CActionCenterExperienceManager::SetWindowRegion(this, v14);
        v3 = ViewPosition;
        if ( ViewPosition < 0 )
        {
          v4 = 1505LL;
          goto LABEL_16;
        }
      }
    }
  }
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v19, 0);
  v19 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::`vftable';
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v19);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::shared_object<wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v21);
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return 0LL;
}
