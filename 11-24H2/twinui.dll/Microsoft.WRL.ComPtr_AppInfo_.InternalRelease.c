/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1AccountActionsUI@@UEAA@XZ
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CAccountWidget@@MEAA@XZ
 *     ??1PermissionsController@@MEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??1AppInfo@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
