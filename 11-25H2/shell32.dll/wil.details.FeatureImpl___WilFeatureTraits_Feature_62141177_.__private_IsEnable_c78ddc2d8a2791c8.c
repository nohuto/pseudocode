/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?GetAutoPlayExtension@CAutoplayDeviceData@@QEAA?AV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 *     IsWinUIDialogActive
 *     s_ProcessWinUIDeviceArrival
 *     TryCreateAutoPlayExtension
 *     WaitForWinUIAsyncOnSta
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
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
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62141177__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
