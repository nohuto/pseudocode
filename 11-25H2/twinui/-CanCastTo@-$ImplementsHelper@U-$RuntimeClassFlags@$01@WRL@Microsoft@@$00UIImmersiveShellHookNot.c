/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180078748
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180024A88 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFt_ea_180024A88.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024D80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180024D80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( *a2 == 1260763374
    && a2[1] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    && a2[2] == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    && a2[3] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4]
    || (a1 += 8LL, *a2 == -189734543)
    && a2[1] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
    && a2[2] == *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
    && a2[3] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *a2 == -1899692998
      && a2[1] == *(_DWORD *)&GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data2
      && a2[2] == *(_DWORD *)GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data4
      && a2[3] == *(_DWORD *)&GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84.Data4[4]
      || (v3 += 8LL, *a2 == -1390158341)
      && a2[1] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data2
      && a2[2] == *(_DWORD *)GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4
      && a2[3] == *(_DWORD *)&GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a.Data4[4] )
    {
      *a3 = v3;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
