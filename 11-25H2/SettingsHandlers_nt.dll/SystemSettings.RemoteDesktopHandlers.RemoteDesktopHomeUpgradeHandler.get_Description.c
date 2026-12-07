/*
 * XREFs of ?get_Description@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHomeSKUTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::get_Description(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
                         a2,
                         a3);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::IsHomeSKUTelemetry(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      285LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return v5;
  }
}
