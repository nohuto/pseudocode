/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1802736B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802721B4 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180272AB4 (--1SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QE.c)
 *     ?StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180275438 (-StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180275550 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  unsigned int v2; // r8d
  const unsigned __int16 *v3; // r8
  int v4; // eax
  __int64 v5; // rdx
  int v6[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"SetRDPStatusActivity");
  *(_QWORD *)v6 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity *)v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v2);
  if ( *((_BYTE *)this + 224) )
  {
    v4 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_1803AD698, v3);
    if ( v4 < 0 )
    {
      v5 = 111LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    v4 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&stru_1803AD668, v3);
    if ( v4 < 0 )
    {
      v5 = 115LL;
      goto LABEL_6;
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity::~SetRDPStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetRDPStatusActivity *)v6);
}
