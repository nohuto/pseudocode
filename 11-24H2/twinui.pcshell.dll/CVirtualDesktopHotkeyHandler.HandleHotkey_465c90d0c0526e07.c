/*
 * XREFs of ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@W7EAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_AddDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 *     ?MoveForegroundAppInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler::HandleHotkey(CVirtualDesktopHotkeyHandler *a1, int a2)
{
  const unsigned __int16 *v4; // rax
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 36 )
    {
      v4 = L"HotkeyReceived_Left";
    }
    else
    {
      v4 = L"HotkeyReceived_Right";
      if ( a2 != 37 )
      {
        v4 = L"HotkeyReceived_Other";
      }
    }
    v14 = v4;
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const *>(&v14);
  }
  v5 = a2 - 36;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 70;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              return 2147500033LL;
            }
            v11 = CVirtualDesktopHotkeyHandler::MoveForegroundAppInDirection((__int64)a1, 1u);
            if ( v11 < 0 )
            {
              v12 = 76LL;
LABEL_27:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v12,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
                (const char *)(unsigned int)v11);
              return (unsigned int)v11;
            }
          }
          else
          {
            v11 = CVirtualDesktopHotkeyHandler::MoveForegroundAppInDirection((__int64)a1, 0);
            if ( v11 < 0 )
            {
              v12 = 72LL;
              goto LABEL_27;
            }
          }
          return 0LL;
        }
        v11 = CVirtualDesktopHotkeyHandler::_RemoveDesktop(a1);
        if ( v11 < 0 )
        {
          v12 = 81LL;
          goto LABEL_27;
        }
      }
      else
      {
        v11 = CVirtualDesktopHotkeyHandler::_AddDesktop(a1);
        if ( v11 < 0 )
        {
          v12 = 79LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      v11 = CVirtualDesktopHotkeyHandler::_CycleInDirection((__int64)a1, 1u);
      if ( v11 < 0 )
      {
        v12 = 69LL;
        goto LABEL_27;
      }
    }
  }
  else
  {
    v11 = CVirtualDesktopHotkeyHandler::_CycleInDirection((__int64)a1, 0);
    if ( v11 < 0 )
    {
      v12 = 67LL;
      goto LABEL_27;
    }
  }
  return (unsigned int)v11;
}
