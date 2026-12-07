/*
 * XREFs of ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?IsNLAEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::get_IsEnabled(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        unsigned __int8 *a2)
{
  int IsNLAEnforcedByGP; // eax
  unsigned int v4; // ebx
  char v6[16]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v7[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v6[1] = 0;
  v6[0] = 0;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"NLAEnabledActivity");
  v7[0] = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity *)v7);
  IsNLAEnforcedByGP = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsNLAEnforcedByGP(
                        (bool *)&v6[1],
                        (bool *)v6);
  v4 = IsNLAEnforcedByGP;
  if ( IsNLAEnforcedByGP >= 0 )
  {
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::NLAGroupPolicy<bool &>(v6);
    *a2 = v6[1];
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)IsNLAEnforcedByGP);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::~NLAEnabledActivity(v7);
  return v4;
}
