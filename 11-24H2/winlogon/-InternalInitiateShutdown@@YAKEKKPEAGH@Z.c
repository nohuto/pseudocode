/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400347F0
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A920 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400598C0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007AEF8 (-PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14009BC34 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x140032330 (MyRtlAdjustPrivilege.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     IsInitiateShutdownWPresent @ 0x140067F84 (IsInitiateShutdownWPresent.c)
 */

__int64 __fastcall InternalInitiateShutdown(char a1, ULONG a2, DWORD a3, WCHAR *a4, int a5)
{
  bool v9; // r15
  NTSTATUS v10; // eax
  NTSTATUS v11; // edi
  DWORD v12; // eax
  ULONG v13; // edi
  CUser *v14; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // esi
  ULONG ReturnLength; // [rsp+40h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-80h] BYREF
  ULONG v20; // [rsp+50h] [rbp-78h]
  _TOKEN_PRIVILEGES NewState; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-60h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+78h] [rbp-50h] BYREF

  v9 = 0;
  if ( !(unsigned __int8)IsInitiateShutdownWPresent() )
    return 50LL;
  ReturnLength = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_InitiateShutdown_Start) )
  {
    v22[0] = &ReturnLength;
    v22[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_InitiateShutdown_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  }
  TokenHandle = 0LL;
  ReturnLength = 0;
  if ( a1 == 1 )
    v10 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
  else
    v10 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  v11 = v10;
  if ( v10 < 0 )
    goto LABEL_18;
  v22[0] = 19LL;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Luid = (LUID)19LL;
  NewState.Privileges[0].Attributes = 2;
  v11 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
  NtClose(TokenHandle);
  if ( v11 == 262 )
  {
    v11 = -1073741727;
  }
  else
  {
    if ( v11 < 0 )
      goto LABEL_18;
    if ( PreviousState.PrivilegeCount )
      v9 = (PreviousState.Privileges[0].Attributes & 2) != 0;
    else
      v9 = 1;
  }
  if ( v11 < 0 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v11);
    }
    v13 = RtlNtStatusToDosError(v11);
    v20 = v13;
    goto LABEL_33;
  }
  v12 = InitiateShutdownW(0LL, a4, 0, a2, a3);
  v13 = v12;
  v20 = v12;
  if ( v12 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v12);
      v14 = WPP_GLOBAL_Control;
    }
    if ( a5 )
    {
      if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) )
        WPP_SF_(*((_QWORD *)v14 + 2), 26LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      NtShutdownSystem(ShutdownReboot);
    }
  }
LABEL_33:
  if ( !v9 )
  {
    TokenHandle = 0LL;
    ReturnLength = 0;
    v16 = a1 == 1
        ? NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle)
        : NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    v17 = v16;
    if ( v16 < 0 )
      goto LABEL_46;
    v22[0] = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 0;
    v17 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v17 == 262 )
      v17 = -1073741727;
    if ( v17 < 0 )
    {
LABEL_46:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          v17);
      }
    }
  }
  ReturnLength = v13;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_InitiateShutdown_Stop) )
    {
      *(_QWORD *)&NewState.PrivilegeCount = &ReturnLength;
      *(_QWORD *)&NewState.Privileges[0].Luid.HighPart = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_InitiateShutdown_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&NewState);
    }
  }
  return v13;
}
