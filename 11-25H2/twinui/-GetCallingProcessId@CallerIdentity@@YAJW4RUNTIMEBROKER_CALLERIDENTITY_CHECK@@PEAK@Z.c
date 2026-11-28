/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803892D8
 * Callers:
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x180122808 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z.c)
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x180279390 (-ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B759C (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUI.c)
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x18037D3B0 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18038A65C (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18038A998 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180020B04 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessId(int a1, DWORD *a2)
{
  int CallingProcessHandle; // ebx
  HANDLE Process; // [rsp+40h] [rbp+18h] BYREF

  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, a1, &Process);
  if ( CallingProcessHandle >= 0 )
    *a2 = GetProcessId(Process);
  CAutoHandle<void *>::~CAutoHandle<void *>(&Process);
  return (unsigned int)CallingProcessHandle;
}
