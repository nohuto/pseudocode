/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245CD8
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180237DC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1800CA55C (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800CD694 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x1800DA4F4 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18010A538 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18010E3A0 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024619C (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180246A38 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x180247094 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180247128 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180247488 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z @ 0x180247738 (-_NextPrevious@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18024786C (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x180247938 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x180247AA8 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x180247E18 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(
        InputGlobalToolHandler *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // ebx
  int v6; // r10d
  char *v7; // rcx
  int Previous; // ebx
  __int64 v9; // rdx
  char *v10; // rcx
  int GlobalToolActions; // eax
  __int64 v12; // rdx
  int v14; // eax
  unsigned int v15; // esi
  signed int v16; // esi
  const WCHAR *v17; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  InputGlobalToolHandler *v27; // rcx
  unsigned __int16 v28; // cx
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int16 v31; // dx
  int v32; // eax
  int v33; // [rsp+20h] [rbp-30h]
  __int64 v34[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v37; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v6 = *((_DWORD *)this + 6);
  if ( v6 > 5 )
  {
    switch ( v6 )
    {
      case 6:
        if ( !(_DWORD)a2 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A6,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v33);
        v31 = 39;
        if ( v4 <= 0 )
          v31 = 37;
        v32 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v31);
        Previous = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A7,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v32);
          v9 = 578LL;
          goto LABEL_12;
        }
        return 0LL;
      case 7:
        v30 = 32LL;
        if ( (int)a2 <= 0 )
          v30 = 56LL;
        Previous = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + v30);
        if ( Previous < 0 )
        {
          v9 = 582LL;
          goto LABEL_12;
        }
        return 0LL;
      case 8:
        if ( (_DWORD)a2 )
        {
          if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
          {
            v28 = 39;
            if ( v4 <= 0 )
              v28 = 37;
            v29 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v28);
            Previous = v29;
            if ( v29 >= 0 )
              return 0LL;
            v26 = 1146LL;
          }
          else
          {
            v29 = InputGlobalToolHandler::_AppSwitch(v27, 1);
            Previous = v29;
            if ( v29 >= 0 )
              return 0LL;
            v26 = 1150LL;
          }
          v25 = (unsigned int)v29;
        }
        else
        {
          Previous = -2147024809;
          v25 = 2147942487LL;
          v26 = 1143LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)v25);
        v9 = 586LL;
        goto LABEL_12;
      case 9:
        if ( !(_DWORD)a2 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x15D,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v33);
        if ( InputGlobalToolHandler::IsNarratorOn((unsigned int)(v6 - 8), a2, a3, a4) )
        {
          v23 = 39;
          if ( v4 <= 0 )
            v23 = 37;
          v24 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v23);
          Previous = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x163,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v24);
            v9 = 570LL;
            goto LABEL_12;
          }
        }
        return 0LL;
    }
    if ( v6 < 256 || v6 >= 512 )
      goto LABEL_53;
    v16 = v6 - 256;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x254u,
      "ExecuteCommand: customToolIndex=%d",
      v6 - 256);
    v37 = 0;
    *(_OWORD *)v34 = 0LL;
    v35 = 0LL;
    v17 = (const WCHAR *)((char *)this + 144);
    if ( *((_QWORD *)this + 21) > 7uLL )
      v17 = *(const WCHAR **)v17;
    PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                           v17,
                                           (__int64 **)this + 13,
                                           &v37,
                                           (__int64)v34);
    v19 = PerAppCustomActionFromSettingsData;
    if ( PerAppCustomActionFromSettingsData >= 0 )
    {
      if ( !v37
        || v16 >= (int)(954437177 * ((v34[1] - v34[0]) >> 4))
        || ((v21 = 144LL * v16, v4 <= 0) ? (v22 = v21 + 72) : (v22 = v21 + 96),
            PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(v34[0] + v22),
            v19 = PerAppCustomActionFromSettingsData,
            PerAppCustomActionFromSettingsData >= 0) )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v34);
        return 0LL;
      }
      v20 = 606LL;
    }
    else
    {
      v20 = 600LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v34);
    return v19;
  }
  else
  {
    if ( v6 == 5 )
    {
      Previous = InputGlobalToolHandler::_NextPrevious(a2);
      if ( Previous < 0 )
      {
        v9 = 566LL;
        goto LABEL_12;
      }
      return 0LL;
    }
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x225,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
          break;
        case 2:
          *(_OWORD *)v34 = 0LL;
          v35 = 0LL;
          v10 = (char *)this + 144;
          if ( *((_QWORD *)v10 + 3) > 7uLL )
            v10 = *(char **)v10;
          GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v10, (__int64)v34);
          Previous = GlobalToolActions;
          if ( GlobalToolActions < 0 )
          {
            v12 = 531LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)GlobalToolActions);
            std::vector<int>::_Tidy(v34);
            return (unsigned int)Previous;
          }
          if ( (v34[1] - v34[0]) >> 2 )
          {
            GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(v34);
            Previous = GlobalToolActions;
            if ( GlobalToolActions < 0 )
            {
              v12 = 536LL;
              goto LABEL_22;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x21D,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x8000FFFFLL);
          }
          std::vector<int>::_Tidy(v34);
          break;
        case 3:
          Previous = InputGlobalToolHandler::_ChangeBrightness(this, a2);
          if ( Previous < 0 )
          {
            v9 = 574LL;
            goto LABEL_12;
          }
          return 0LL;
        case 4:
          v7 = (char *)this + 144;
          if ( *((_QWORD *)v7 + 3) > 7uLL )
            v7 = *(char **)v7;
          Previous = InputGlobalToolHandler::_UndoRedo((const unsigned __int16 *)v7, a2);
          if ( Previous < 0 )
          {
            v9 = 553LL;
LABEL_12:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v9,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)Previous);
            return (unsigned int)Previous;
          }
          return 0LL;
        default:
LABEL_53:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x263,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v33);
      }
      return 0LL;
    }
    v14 = InputGlobalToolHandler::_ChangeVolume(a2);
    v15 = v14;
    if ( v14 >= 0 )
    {
      Previous = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(v4 > 0) + 9, 0);
      if ( Previous < 0 )
      {
        v9 = 562LL;
        goto LABEL_12;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}
