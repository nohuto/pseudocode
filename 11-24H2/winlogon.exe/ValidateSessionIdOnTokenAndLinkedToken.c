/*
 * XREFs of ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall ValidateSessionIdOnTokenAndLinkedToken(HANDLE TokenHandle, int a2, int *a3)
{
  unsigned int v3; // ebx
  DWORD LastError; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned __int16 v11; // dx
  DWORD v12; // eax
  PDWORD ReturnLength; // [rsp+20h] [rbp-20h]
  HANDLE hObject[2]; // [rsp+30h] [rbp-10h] BYREF
  int TokenInformation; // [rsp+90h] [rbp+50h] BYREF
  DWORD v17; // [rsp+98h] [rbp+58h] BYREF

  TokenInformation = -1;
  *a3 = 0;
  v3 = 0;
  hObject[0] = 0LL;
  v17 = 0;
  if ( !GetTokenInformation(TokenHandle, TokenSessionId, &TokenInformation, 4u, &v17) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v9 = 156;
LABEL_6:
      WPP_SF_d(v8->Logger, v9, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, LastError);
LABEL_19:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v10 = TokenInformation;
  if ( TokenInformation != a2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      goto LABEL_20;
    }
    v11 = 157;
    goto LABEL_12;
  }
  if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, hObject, 8u, &v17) )
  {
    v12 = GetLastError();
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x9Eu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v12);
    }
    goto LABEL_18;
  }
  if ( GetTokenInformation(hObject[0], TokenSessionId, &TokenInformation, 4u, &v17) )
  {
    v10 = TokenInformation;
    if ( TokenInformation != a2 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_20;
      }
      v11 = 160;
LABEL_12:
      LODWORD(ReturnLength) = a2;
      WPP_SF_dd(v8->Logger, v11, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v10, ReturnLength);
      goto LABEL_19;
    }
LABEL_18:
    *a3 = 1;
    goto LABEL_19;
  }
  LastError = GetLastError();
  v3 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v9 = 159;
    goto LABEL_6;
  }
LABEL_20:
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x1000) != 0 && v8->Level >= 5u )
  {
    WPP_SF_d(v8->Logger, 0xA1u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v3);
  }
  return v3;
}
