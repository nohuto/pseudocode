/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     IsInitiateShutdownWPresent
 *     MyRtlAdjustPrivilege
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall InternalInitiateShutdown(char a1, ULONG a2, DWORD a3, unsigned __int16 *a4, int a5)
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-60h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+78h] [rbp-50h] BYREF

  v9 = 0;
  if ( !IsInitiateShutdownWPresent() )
  {
    return 50LL;
  }
  ReturnLength = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_InitiateShutdown_Start) )
  {
    UserData.Ptr = (ULONGLONG)&ReturnLength;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_InitiateShutdown_Start, 1u, &UserData);
  }
  TokenHandle = 0LL;
  ReturnLength = 0;
  if ( a1 == 1 )
  {
    v10 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
  }
  else
  {
    v10 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  }
  v11 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_18;
  }
  UserData.Ptr = 19LL;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Luid = (LUID)19LL;
  NewState.Privileges[0].Attributes = 2;
  v11 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
  NtClose(TokenHandle);
  if ( v11 == STATUS_NOT_ALL_ASSIGNED )
  {
    v11 = STATUS_PRIVILEGE_NOT_HELD;
  }
  else
  {
    if ( v11 < 0 )
    {
      goto LABEL_18;
    }
    if ( PreviousState.PrivilegeCount )
    {
      v9 = (PreviousState.Privileges[0].Attributes & 2) != 0;
    }
    else
    {
      v9 = 1;
    }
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
        (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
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
        (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
        v12);
      v14 = WPP_GLOBAL_Control;
    }
    if ( a5 )
    {
      if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) )
      {
        WPP_SF_(*((_QWORD *)v14 + 2), 0x1Au, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
      }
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
    {
      goto LABEL_46;
    }
    UserData.Ptr = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 0;
    v17 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v17 == STATUS_NOT_ALL_ASSIGNED )
    {
      v17 = STATUS_PRIVILEGE_NOT_HELD;
    }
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
          (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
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
