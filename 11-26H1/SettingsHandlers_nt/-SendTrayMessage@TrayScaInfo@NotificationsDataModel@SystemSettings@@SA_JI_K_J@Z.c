/*
 * XREFs of ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1800C3C1C
 * Callers:
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800C2B24 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800C3C7C (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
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
