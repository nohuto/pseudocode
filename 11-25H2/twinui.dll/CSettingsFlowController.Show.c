/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsFlowController::Show(
        CSettingsFlowController *a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  struct IPopupBase *v12; // rdx
  struct IImmersiveMonitor *v13; // rdx
  AccountsSettingsUI *v14; // rdi
  struct IImmersiveMonitor *v15; // rdx
  AccountsSettingsUI *v16; // rdi
  struct AppInfo *v18; // [rsp+20h] [rbp-10h] BYREF
  AccountsSettingsUI *v19; // [rsp+28h] [rbp-8h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v18);
  v9 = AppInfo::Create(a2, a3, &v18);
  if ( v9 >= 0 )
  {
    v9 = CSettingsFlowController::_EnsureDUI(a1, v8, v10, v11);
    if ( v9 >= 0 )
    {
      v19 = 0LL;
      if ( a4 == 1 )
      {
        v9 = AccountsSettingsUI::Create(v18, 0LL, 0, &v19);
        if ( v9 >= 0 )
        {
          v15 = (struct IImmersiveMonitor *)a3;
          v16 = v19;
          v9 = AccountsSettingsUI::Show(v19, v15);
          if ( v9 < 0 )
          {
            AccountsSettingsUI::Destroy(v16);
          }
          else
          {
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 32, (__int64)v16);
          }
        }
      }
      else
      {
        v9 = SettingsUI::Create(v18, v12, &v19);
        if ( v9 >= 0 )
        {
          v13 = (struct IImmersiveMonitor *)a3;
          v14 = v19;
          v9 = SettingsUI::Show(v19, v13);
          if ( v9 < 0 )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 28) + 296LL))(*((_QWORD *)v14 + 28));
          }
          else
          {
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 16, (__int64)v14);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v18);
  return (unsigned int)v9;
}
