/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CShellOnWindowManagerIDK@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixZBandChangeRaceCondition@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Mercury_App_Backup_Shared@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MercuryADEPTAppBackup@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SRTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UwpWindowLifecycleManager@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewManagerPhaseout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *Src,
        size_t Size)
{
  size_t v6; // rcx
  void *v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  char result; // al
  unsigned __int64 v11; // rdx

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( Size + *((_QWORD *)this + 1) - *(_QWORD *)this < v6 )
  {
    goto LABEL_2;
  }
  v11 = Size;
  if ( Size < 2 * v6 )
  {
    v11 = 2 * v6;
  }
  result = wil::details_abi::heap_buffer::reserve(this, v11);
  if ( result )
  {
LABEL_2:
    v7 = (void *)*((_QWORD *)this + 1);
    v8 = *((_QWORD *)this + 2) - (_QWORD)v7;
    v9 = v8 & -(__int64)((unsigned __int64)v7 < *((_QWORD *)this + 2));
    if ( Size )
    {
      if ( !v7 )
      {
        goto LABEL_4;
      }
      if ( Src && v9 >= Size )
      {
        memcpy_0(v7, Src, Size);
        goto LABEL_6;
      }
      memset_0(v7, 0, v8 & -(__int64)((unsigned __int64)v7 < *((_QWORD *)this + 2)));
      if ( Src )
      {
        if ( v9 >= Size )
        {
          goto LABEL_6;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_4:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_6:
    *((_QWORD *)this + 1) += Size;
    return 1;
  }
  return result;
}
