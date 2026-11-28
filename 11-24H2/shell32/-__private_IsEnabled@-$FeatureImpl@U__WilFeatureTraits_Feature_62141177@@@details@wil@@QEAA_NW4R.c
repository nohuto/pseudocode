/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF814
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802F9B5C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     IsWinUIDialogActive @ 0x1802FA65C (IsWinUIDialogActive.c)
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x1802FA6B4 (-IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1802FA6E4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1802FB354 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z @ 0x1802FCC50 (-ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z.c)
 *     TryCreateAutoPlayExtension @ 0x1802FCD60 (TryCreateAutoPlayExtension.c)
 *     WaitForWinUIAsyncOnSta @ 0x1802FCFE8 (WaitForWinUIAsyncOnSta.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803A28A8 (-GetAutoPlayExtension@CAutoplayDeviceData@@QEAA-AV-$com_ptr_t@UIInspectable@@Uerr_returncode_pol.c)
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z @ 0x1803A296C (-SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802F8898 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802FC430 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62141177__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
