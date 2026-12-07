/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NextPrevious@InputGlobalToolHandler@@CAJH@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(
        InputGlobalToolHandler *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  int v6; // r10d
  char *v7; // rcx
  int Previous; // ebx
  __int64 v9; // rdx
  char *v10; // rcx
  int GlobalToolActions; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  int v17; // eax
  unsigned int v18; // esi
  signed int v19; // esi
  const WCHAR *v20; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v22; // r8
  const char *v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int16 v28; // dx
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  InputGlobalToolHandler *v32; // rcx
  WORD v33; // cx
  int v34; // eax
  __int64 v35; // rcx
  __int16 v36; // dx
  int v37; // eax
  int v38; // [rsp+20h] [rbp-30h]
  __int64 v39[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v40; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int8 v42; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v6 = *((_DWORD *)this + 6);
  if ( v6 > 5 )
  {
    switch ( v6 )
    {
      case 6:
        if ( !(_DWORD)a2 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            422LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v38);
        }
        v36 = 39;
        if ( v4 <= 0 )
        {
          v36 = 37;
        }
        v37 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v36);
        Previous = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            423LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)(unsigned int)v37);
          v9 = 578LL;
          goto LABEL_12;
        }
        return 0LL;
      case 7:
        v35 = 32LL;
        if ( (int)a2 <= 0 )
        {
          v35 = 56LL;
        }
        Previous = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)((char *)this + v35), a2, a3, a4);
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
            v33 = 39;
            if ( v4 <= 0 )
            {
              v33 = 37;
            }
            v34 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v33);
            Previous = v34;
            if ( v34 >= 0 )
            {
              return 0LL;
            }
            v31 = 1146LL;
          }
          else
          {
            v34 = InputGlobalToolHandler::_AppSwitch(v32, 1);
            Previous = v34;
            if ( v34 >= 0 )
            {
              return 0LL;
            }
            v31 = 1150LL;
          }
          v30 = (unsigned int)v34;
        }
        else
        {
          Previous = -2147024809;
          v30 = 2147942487LL;
          v31 = 1143LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v31,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)v30);
        v9 = 586LL;
        goto LABEL_12;
      case 9:
        if ( !(_DWORD)a2 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            349LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v38);
        }
        if ( InputGlobalToolHandler::IsNarratorOn((unsigned int)(v6 - 8), a2, a3, (unsigned int)a4) )
        {
          v28 = 39;
          if ( v4 <= 0 )
          {
            v28 = 37;
          }
          v29 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v28);
          Previous = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              355LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v29);
            v9 = 570LL;
            goto LABEL_12;
          }
        }
        return 0LL;
    }
    if ( v6 < 256 || v6 >= 512 )
    {
      goto LABEL_53;
    }
    v19 = v6 - 256;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      596,
      "ExecuteCommand: customToolIndex=%d",
      v6 - 256);
    v42 = 0;
    *(_OWORD *)v39 = 0LL;
    v40 = 0LL;
    v20 = (const WCHAR *)((char *)this + 144);
    if ( *((_QWORD *)this + 21) > 7uLL )
    {
      v20 = *(const WCHAR **)v20;
    }
    PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                           v20,
                                           (__int64 **)this + 13,
                                           &v42,
                                           (__int64)v39);
    v24 = PerAppCustomActionFromSettingsData;
    if ( PerAppCustomActionFromSettingsData >= 0 )
    {
      if ( !v42
        || v19 >= (int)(954437177 * ((v39[1] - v39[0]) >> 4))
        || ((v26 = 144LL * v19, v4 <= 0) ? (v27 = v26 + 72) : (v27 = v26 + 96),
            PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(
                                                   (__int16 **)(v39[0] + v27),
                                                   v39[0],
                                                   v22,
                                                   v23),
            v24 = PerAppCustomActionFromSettingsData,
            PerAppCustomActionFromSettingsData >= 0) )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v39);
        return 0LL;
      }
      v25 = 606LL;
    }
    else
    {
      v25 = 600LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v39);
    return v24;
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
            549LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x8000FFFFLL);
          break;
        case 2:
          *(_OWORD *)v39 = 0LL;
          v40 = 0LL;
          v10 = (char *)this + 144;
          if ( *((_QWORD *)v10 + 3) > 7uLL )
          {
            v10 = *(char **)v10;
          }
          GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v10, v6, &v42, (int)a2 > 0, v39);
          Previous = GlobalToolActions;
          if ( GlobalToolActions < 0 )
          {
            v15 = 531LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)GlobalToolActions);
            std::vector<int>::_Tidy((__int64)v39);
            return (unsigned int)Previous;
          }
          if ( (v39[1] - v39[0]) >> 2 )
          {
            GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((__int16 **)v39, v12, v13, v14);
            Previous = GlobalToolActions;
            if ( GlobalToolActions < 0 )
            {
              v15 = 536LL;
              goto LABEL_22;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              541LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x8000FFFFLL);
          }
          std::vector<int>::_Tidy((__int64)v39);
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
          {
            v7 = *(char **)v7;
          }
          Previous = InputGlobalToolHandler::_UndoRedo((const unsigned __int16 *)v7, a2);
          if ( Previous < 0 )
          {
            v9 = 553LL;
LABEL_12:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v9,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)Previous);
            return (unsigned int)Previous;
          }
          return 0LL;
        default:
LABEL_53:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            611LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            (const char *)0x80070057LL,
            v38);
      }
      return 0LL;
    }
    v17 = InputGlobalToolHandler::_ChangeVolume(a2);
    v18 = v17;
    if ( v17 >= 0 )
    {
      Previous = InputGlobalToolHandler::_ShowAudioFlyoutController(
                   (LARGE_INTEGER *)this,
                   (unsigned int)(v4 > 0) + 9,
                   0);
      if ( Previous < 0 )
      {
        v9 = 562LL;
        goto LABEL_12;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
}
