/*
 * XREFs of ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAA@XZ
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModePositioner::OnApplicationViewChanged(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, int *),
        int a3)
{
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  volatile signed __int32 *v10[42]; // [rsp+20h] [rbp-168h] BYREF

  if ( *(_DWORD *)(a1 + 96) == 1 )
  {
    if ( *(_DWORD *)(a1 + 100) == 1 )
    {
      v6 = a3 - 1;
      if ( !v6 )
      {
        goto LABEL_10;
      }
      v7 = v6 - 3;
      if ( !v7 )
      {
        goto LABEL_10;
      }
      v8 = v7 - 3;
      if ( !v8 || (v9 = v8 - 1) == 0 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (__int64)v10,
          (__int64)"ApplicationViewChangedFocus");
        v10[0] = (volatile signed __int32 *)&TabletModeTraceLogging::ApplicationViewChangedFocus::`vftable';
        TabletModeTraceLogging::ApplicationViewChangedFocus::StartActivity(
          (TabletModeTraceLogging::ApplicationViewChangedFocus *)v10,
          a2);
        TabletModePositioner::ForegroundViewChanged((TabletModePositioner *)(a1 - 136), (struct IApplicationView *)a2);
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CSnapComponentTelemetry::InitializeSnapFlyoutHost *)v10);
        TabletModeTraceLogging::ApplicationViewChangedFocus::~ApplicationViewChangedFocus(v10);
        return 0LL;
      }
      if ( v9 == 3 )
      {
LABEL_10:
        TabletModePositioner::ViewRemoved((TabletModePositioner *)(a1 - 136), (struct IApplicationView *)a2);
      }
    }
    return 0LL;
  }
  return 2147947423LL;
}
