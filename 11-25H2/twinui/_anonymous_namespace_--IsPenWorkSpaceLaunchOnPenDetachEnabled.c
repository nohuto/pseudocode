/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1802D2E84
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D3D40 (-ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ.c)
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D3DB0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A6B20 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    (const WCHAR *)L"PenWorkspaceAppLaunchOnPenDetachEnabled",
    a4,
    &v5);
  return v5 != 0;
}
