/*
 * XREFs of ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800D7750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008B928 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D84F8 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::HandleNotification(__int64 a1, __int64 a2)
{
  HWND v4; // rsi
  const char *v5; // r9
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  HWND v9; // rcx
  UINT_PTR v10; // rdx
  int v11; // ebp
  const char *v12; // r9
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_DWORD *)(a2 + 8) == 126 )
  {
    if ( *(_QWORD *)(a1 - 16) && (!*(_QWORD *)(a1 + 104) || !*(_QWORD *)(a1 + 112)) )
    {
      v4 = *(HWND *)a2;
      *(_DWORD *)(a1 + 120) = 0;
      if ( SetTimer(
             v4,
             a1 - 224,
             0xFAu,
             (TIMERPROC)SystemSettings::DataModel::CMagnifierMonitorListSetting::DisplayChangeTimerProc) )
      {
        *(_QWORD *)(a1 + 104) = v4;
        *(_QWORD *)(a1 + 112) = a1 - 224;
        return;
      }
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xA1D,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        v5);
      v6 = SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(
             (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 224),
             0);
      if ( v6 < 0 )
      {
        v7 = (unsigned int)v6;
        v8 = 2590LL;
LABEL_21:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)v7);
      }
    }
  }
  else if ( *(_DWORD *)(a2 + 8) == 275 )
  {
    v9 = *(HWND *)(a1 + 104);
    if ( *(HWND *)a2 == v9 )
    {
      v10 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a2 + 16) == v10 )
      {
        KillTimer(v9, v10);
        v11 = SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(
                (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 224),
                1);
        if ( v11 == -2147023659 && ++*(_DWORD *)(a1 + 120) < 0x14u )
        {
          if ( SetTimer(
                 *(HWND *)(a1 + 104),
                 *(_QWORD *)(a1 + 112),
                 0xFAu,
                 (TIMERPROC)SystemSettings::DataModel::CMagnifierMonitorListSetting::DisplayChangeTimerProc) )
          {
            return;
          }
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xA33,
            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
            v12);
        }
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_QWORD *)(a1 + 112) = 0LL;
        *(_DWORD *)(a1 + 120) = 0;
        if ( v11 == -2147023659 )
        {
          v13 = SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(
                  (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 224),
                  0);
          if ( v13 >= 0 )
            return;
          v7 = (unsigned int)v13;
          v8 = 2620LL;
        }
        else
        {
          if ( v11 >= 0 )
            return;
          v7 = (unsigned int)v11;
          v8 = 2624LL;
        }
        goto LABEL_21;
      }
    }
  }
}
