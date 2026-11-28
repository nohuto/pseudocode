/*
 * XREFs of ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015E70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140064FE8 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Execute_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x14009A28C (-WlStateMachine_Execute_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 */

__int64 __fastcall WLGeneric_StartSecureLua_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  DWORD v3; // edi
  _RPC_ASYNC_STATE *v4; // r15
  HANDLE v5; // rax
  void *v6; // r14
  DWORD LastError; // eax
  unsigned int v8; // ebx
  RPC_STATUS v9; // eax
  HWND WindowW; // rdi
  int v11; // eax
  RPC_STATUS v12; // eax
  DWORD v13; // eax
  __int64 result; // rax
  __int128 v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  int v18; // [rsp+A0h] [rbp+8h] BYREF
  void *v19; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_DWORD *)a1 + 12);
  v4 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
  }
  v5 = OpenProcess(0x100011u, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    WlStateMachine_Execute_SetContext(a1, v5);
    EnumWindows(ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    v18 = 0;
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0LL, &v18, 0LL, 0);
    if ( v18 )
    {
      v11 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
            v11);
        }
      }
    }
    v12 = RpcAsyncCompleteCall(v4, 0LL);
    if ( v12
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids,
        v12);
    }
    v17 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    ToSetTimeout(120000LL, &v15);
    while ( 1 )
    {
      v13 = WaitForSingleObject(v6, 0x7D0u);
      if ( !v13 )
        break;
      if ( v13 != 258 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Cu,
            (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids,
            v13);
        }
        break;
      }
      v19 = 0LL;
      WlStateMachine_Execute_GetContext(a1, &v19);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
        }
        break;
      }
    }
    ToResetTimeout();
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids,
        LastError);
    }
    v9 = RpcAsyncAbortCall(v4, v8);
    if ( v9
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids,
        v9);
    }
  }
  result = 13LL;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
  return result;
}
