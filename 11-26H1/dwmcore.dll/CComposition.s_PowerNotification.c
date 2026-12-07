/*
 * XREFs of ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SustainabilityFixes_Q3@@@details@wil@@QEAA_NXZ
 *     ?UpdateBatterySaverState@CComposition@@IEAAX_N@Z
 *     ?UpdateConnectedStandbyState@CComposition@@IEAAXW4ConnectedStandbyState@@@Z
 *     ?UpdateEnergySaverState@CComposition@@IEAAX_N@Z
 *     ?UpdateMonitorPowerState@CComposition@@IEAAXW4_MONITOR_DISPLAY_STATE@@@Z
 */

__int64 __fastcall CComposition::s_PowerNotification(CComposition *a1, __int64 a2, void *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  CComposition *v10; // rcx
  __int64 v11; // rax

  v4 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
  {
    v4 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
  }
  v5 = 0;
  if ( !v4 )
  {
    goto LABEL_4;
  }
  v7 = *(_QWORD *)a3 - *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 )
  {
    v7 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4;
  }
  if ( v7 )
  {
    v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
    {
      v8 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    }
    if ( v8 )
    {
      v9 = *(_QWORD *)a3 - *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 )
      {
        v9 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_POWER_SAVING_STATUS.Data4;
      }
      if ( v9 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SustainabilityFixes_Q3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SustainabilityFixes_Q3>::GetImpl'::`2'::impl) )
        {
          v11 = *(_QWORD *)a3 - *(_QWORD *)&GUID_ENERGY_SAVER_STATUS.Data1;
          if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_ENERGY_SAVER_STATUS.Data1 )
          {
            v11 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_ENERGY_SAVER_STATUS.Data4;
          }
          if ( !v11 && g_pComposition )
          {
            CComposition::UpdateEnergySaverState(v10);
          }
        }
      }
      else if ( g_pComposition )
      {
        CComposition::UpdateBatterySaverState(a1);
      }
    }
    else if ( g_pComposition )
    {
      LOBYTE(v5) = *((_DWORD *)a3 + 5) == 1;
      CComposition::UpdateConnectedStandbyState((__int64)a1, v5);
    }
  }
  else
  {
LABEL_4:
    if ( g_pComposition )
    {
      CComposition::UpdateMonitorPowerState(a1, *((_DWORD *)a3 + 5));
    }
  }
  return 0LL;
}
