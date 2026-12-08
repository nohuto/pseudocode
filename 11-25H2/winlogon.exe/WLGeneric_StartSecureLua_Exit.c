/*
 * XREFs of ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_q
 */

void __fastcall WLGeneric_StartSecureLua_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  DWORD LastError; // eax
  DWORD v5; // eax
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hHandle = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
  }
  WlAccessibilitySwitchDesktop(v1, 2, 0, 0);
  WlStateMachine_Exit_GetContext((HANDLE *)a1, &hHandle);
  if ( hHandle )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
        v3 = WPP_GLOBAL_Control;
      }
      if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 1) != 0 && v3->Level >= 5u )
      {
        WPP_SF_q(v3->Logger, 0xDu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids, 0LL);
      }
    }
    *((_QWORD *)a1 + 2) = 0LL;
    if ( *((_DWORD *)a1 + 17) != 18
      && WaitForSingleObject(hHandle, 0)
      && !TerminateProcess(hHandle, 0x42Bu)
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids, LastError);
    }
  }
  if ( WaitForSingleObject(*((HANDLE *)a1 + 4), 0xFFFFFFFF) == -1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v5 = GetLastError();
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids, v5);
  }
  if ( hHandle )
  {
    CloseHandle(hHandle);
  }
  WlAccessibilitySwitchDesktop(v1, 2, 0, 0);
  EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
}
