/*
 * XREFs of _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x180359B20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___::Run @ 0x18035AF10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a59b6e861c6f82dc6b81fe64ccea9a8e___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18002B018 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BDAC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDDC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFB8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002C28C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002C5BC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_18002C5BC.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x1800D7CB0 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800FE21C (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180100498 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18010F370 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x180359A00 (--1SetMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18035A868 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x18035B1EC (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator()(unsigned int *a1)
{
  int v2; // ebp
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  DWORD v7; // edx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+40h] [rbp-178h] BYREF
  int v13[3]; // [rsp+44h] [rbp-174h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"SetMode");
  v14[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::SetMode::`vftable';
  v2 = a1[1];
  TabletModeControllerTelemetry::SetMode::StartActivity((TabletModeControllerTelemetry::SetMode *)v14, v2, *a1);
  v3 = *((_QWORD *)a1 + 2);
  v4 = TabletModeController::SetWindowManagement(v3, *a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TabletModeController::NotifyTabletModeChangeListeners(*((_QWORD *)a1 + 1), *a1);
    TabletModeController::HandleSwitchModeTelemetry((CWRLObjectWithGITSite *)v3, *a1, v2);
    TabletModeController::SaveMode(v6, *a1);
    TabletModeController::UpdateHideWallpaperIconsForMode(v3, *a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v14,
      v7);
    v13[0] = 1;
    v12 = 1;
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)(v3 + 104) + 48LL))(v3 + 104, v13, &v12);
    v8 = v12;
    *(_DWORD *)(v3 + 616) = v13[0];
    *(_DWORD *)(v3 + 620) = v8;
    *(_DWORD *)(v3 + 604) = *(_DWORD *)(v3 + 608);
    *(_DWORD *)(v3 + 608) = *a1 == 1;
    *(_DWORD *)(v3 + 612) = v2;
    TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(v3 + 596));
    if ( TabletModeControllerTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v10,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        *(unsigned int *)(v3 + 616),
        *(_DWORD *)(v3 + 596),
        *(_DWORD *)(v3 + 600),
        *(_DWORD *)(v3 + 604),
        *(_DWORD *)(v3 + 608),
        *(_DWORD *)(v3 + 612),
        *(_DWORD *)(v3 + 616),
        *(_DWORD *)(v3 + 620));
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  TabletModeControllerTelemetry::SetMode::~SetMode(v14);
  return v5;
}
