/*
 * XREFs of ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DB450
 * Callers:
 *     ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D9170 (-GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801DB4C4 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801DB89C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DB96C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  if ( !hWnd || !IsWindow(hWnd) )
  {
    hWnd = FindWindowW(L"Shell_TrayWnd", 0LL);
    GetWindowThreadProcessId(hWnd, &dwProcessId);
  }
  return hWnd == 0LL ? 0x80004005 : 0;
}
