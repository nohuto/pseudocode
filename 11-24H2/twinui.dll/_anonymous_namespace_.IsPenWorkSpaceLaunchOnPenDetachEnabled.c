/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    L"PenWorkspaceAppLaunchOnPenDetachEnabled",
    a4,
    &v5);
  return v5 != 0;
}
