/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802459A8
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802372C8 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800CD694 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18010E3A0 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024619C (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180246A38 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180247488 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_PlayPause@InputGlobalToolHandler@@CAJXZ @ 0x1802477D4 (-_PlayPause@InputGlobalToolHandler@@CAJXZ.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18024786C (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x180247AA8 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x180247C28 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  int v2; // r10d
  int GlobalToolActions; // ebx
  __int64 v4; // rdx
  char *v5; // rcx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  signed int v10; // edi
  const WCHAR *v11; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-30h]
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v19; // [rsp+60h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 6);
  if ( v2 > 5 )
  {
    if ( v2 != 6 )
    {
      switch ( v2 )
      {
        case 7:
          GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + 80);
          if ( GlobalToolActions < 0 )
          {
            v4 = 660LL;
            goto LABEL_14;
          }
          return 0LL;
        case 8:
          GlobalToolActions = InputGlobalToolHandler::_AppSwitch(this, 0);
          if ( GlobalToolActions < 0 )
          {
            v4 = 671LL;
            goto LABEL_14;
          }
          return 0LL;
        case 9:
          v14 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
          GlobalToolActions = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x16C,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v14);
            v4 = 656LL;
            goto LABEL_14;
          }
          return 0LL;
      }
      if ( v2 < 256 || v2 >= 512 )
        goto LABEL_45;
      v10 = v2 - 256;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x2ABu,
        "ExecuteClickCommand: customToolIndex=%d",
        v2 - 256);
      v19 = 0;
      v16 = 0LL;
      v17 = 0LL;
      v11 = (const WCHAR *)((char *)this + 144);
      if ( *((_QWORD *)this + 21) > 7uLL )
        v11 = *(const WCHAR **)v11;
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                             v11,
                                             (__int64 **)this + 13,
                                             &v19,
                                             (__int64)&v16);
      GlobalToolActions = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData >= 0 )
      {
        if ( !v19
          || v10 >= (int)(954437177 * ((__int64)(*((_QWORD *)&v16 + 1) - v16) >> 4))
          || (PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(v16 + 144LL * v10 + 120),
              GlobalToolActions = PerAppCustomActionFromSettingsData,
              PerAppCustomActionFromSettingsData >= 0) )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v16);
          return 0LL;
        }
        v13 = 691LL;
      }
      else
      {
        v13 = 687LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
      std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v16);
      return (unsigned int)GlobalToolActions;
    }
    return 0LL;
  }
  if ( v2 == 5 )
  {
    GlobalToolActions = InputGlobalToolHandler::_PlayPause();
    if ( GlobalToolActions < 0 )
    {
      v4 = 652LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( v2 )
  {
    switch ( v2 )
    {
      case 1:
        v7 = 643LL;
        break;
      case 2:
        v19 = 0;
        v5 = (char *)this + 144;
        if ( *((_QWORD *)v5 + 3) > 7uLL )
          v5 = *(char **)v5;
        GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v5, 0LL);
        if ( GlobalToolActions < 0 )
        {
          v4 = 627LL;
          goto LABEL_14;
        }
        if ( v19 )
        {
          GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x30u);
          if ( GlobalToolActions < 0 )
          {
            v4 = 631LL;
            goto LABEL_14;
          }
          return 0LL;
        }
        v7 = 636LL;
        break;
      case 3:
        return 0LL;
      case 4:
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
        if ( GlobalToolActions < 0 )
        {
          v4 = 667LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v4,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)GlobalToolActions);
          return (unsigned int)GlobalToolActions;
        }
        return 0LL;
      default:
LABEL_45:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B8,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)0x80070057LL,
          v15);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v8 = InputGlobalToolHandler::_ToggleVolumeMuted(0LL, 0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u, 1);
    if ( GlobalToolActions < 0 )
    {
      v4 = 648LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x287,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
