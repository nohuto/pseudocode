/*
 * XREFs of ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x18011D36C
 * Callers:
 *     ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x18011CF08 (-InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ.c)
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x18011D3CC (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage(
        __int64 a1,
        __int64 a2,
        LPARAM a3)
{
  __int64 v4; // rbx
  HWND Window; // rax

  v4 = 0LL;
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  if ( Window )
    return SendMessageW(Window, 0x4Au, 0LL, a3);
  return v4;
}
