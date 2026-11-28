/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0660
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802E0F00 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E2E28 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E2EEC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x1802E5974 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E70B4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1802E864C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1802EBDBC (--1CAccountWidget@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x1803AC794 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppInfo@@AEAA@XZ @ 0x1803AA8AC (--1AppInfo@@AEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  unsigned __int32 v3; // edi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = _InterlockedDecrement(v1);
    if ( !v3 )
    {
      AppInfo::~AppInfo((AppInfo *)v1);
      operator delete((void *)v1, (const struct std::nothrow_t *)0xE8);
    }
    return v3;
  }
  return result;
}
