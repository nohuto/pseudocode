/*
 * XREFs of ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SustainabilityFixes_Q3@@@details@wil@@QEAA_NXZ
 *     ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?UpdateConnectedStandbyState@CComposition@@IEAAXW4ConnectedStandbyState@@@Z
 *     ?UpdateMonitorPowerState@CComposition@@IEAAXW4_MONITOR_DISPLAY_STATE@@@Z
 */

__int64 __fastcall CComposition::s_PowerNotification(CComposition *a1, __int64 a2, void *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  char IsPowerSaverEnabled; // al
  CComposition *v12; // rcx
  __int64 v13; // r9
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // dl
  char v19; // al
  char v20; // r8

  v4 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
  {
    v4 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
  }
  v5 = 0;
  if ( !v4 )
  {
    goto LABEL_28;
  }
  v6 = *(_QWORD *)a3 - *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 )
  {
    v6 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4;
  }
  if ( v6 )
  {
    v7 = *(_QWORD *)a3 - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
    {
      v7 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    }
    if ( !v7 )
    {
      if ( g_pComposition )
      {
        LOBYTE(v5) = *((_DWORD *)a3 + 5) == 1;
        CComposition::UpdateConnectedStandbyState((__int64)a1, v5);
      }
      return 0LL;
    }
    v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 )
    {
      v8 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_POWER_SAVING_STATUS.Data4;
    }
    if ( !v8 )
    {
      if ( !g_pComposition )
      {
        return 0LL;
      }
      CComposition::IsPowerSaverEnabled(g_pComposition);
      *(_BYTE *)(v9 + 6511) = *(_DWORD *)(v10 + 20) == 1;
      if ( !*(_DWORD *)(v9 + 6532) )
      {
        return 0LL;
      }
      IsPowerSaverEnabled = CComposition::IsPowerSaverEnabled((CComposition *)v9);
      if ( v14 == IsPowerSaverEnabled )
      {
        return 0LL;
      }
      v15 = *(_QWORD *)(v13 + 656);
LABEL_27:
      *(_BYTE *)(v15 + 749) = 1;
      CComposition::ScheduleCompositionPass(v12, 0, 0x40000u);
      return 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SustainabilityFixes_Q3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SustainabilityFixes_Q3>::GetImpl'::`2'::impl) )
    {
      v16 = *(_QWORD *)a3 - *(_QWORD *)&GUID_ENERGY_SAVER_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_ENERGY_SAVER_STATUS.Data1 )
      {
        v16 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_ENERGY_SAVER_STATUS.Data4;
      }
      if ( !v16 )
      {
        if ( g_pComposition )
        {
          CComposition::IsPowerSaverEnabled(g_pComposition);
          *(_BYTE *)(v17 + 6512) = v18;
          if ( *(_DWORD *)(v17 + 6532) )
          {
            v19 = CComposition::IsPowerSaverEnabled((CComposition *)v17);
            if ( v20 != v19 )
            {
              v15 = *((_QWORD *)v12 + 82);
              goto LABEL_27;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_28:
    if ( g_pComposition )
    {
      CComposition::UpdateMonitorPowerState(a1, *((_DWORD *)a3 + 5));
    }
  }
  return 0LL;
}
