/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_S
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  struct CUser *v4; // rsi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rax
  unsigned __int16 *v7; // rbx
  const char *v8; // rcx
  DWORD LastError; // eax
  const char *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]
  unsigned __int16 *v16; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int16 *v18; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v17 = 0;
  v18 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v4 = *(struct CUser **)(v2 + 40);
  }
  else
  {
    v4 = *(struct CUser **)(v2 + 32);
  }
  String = AllocAndLoadString(0x3E8u, v4);
  v18 = String;
  LastLogonInfoMessage = CUser::GetLastLogonInfoMessage(*(CUser **)(v2 + 32));
  v7 = LastLogonInfoMessage;
  v16 = LastLogonInfoMessage;
  if ( LastLogonInfoMessage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (const char *)LastLogonInfoMessage);
    }
    v15 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    ToSetTimeout(120000, (__int64)&v12);
    v8 = (const char *)&pPassword;
    if ( String )
    {
      v8 = (const char *)String;
    }
    WlDisplayMessage(v8, (const char *)v7, 0, &v17);
    ToResetTimeout();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        LastError);
    }
    v7 = AllocAndLoadString(0x7EFu, v4);
    v16 = v7;
    if ( v7 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      ToSetTimeout(120000, (__int64)&v14);
      v10 = (const char *)&pPassword;
      if ( String )
      {
        v10 = (const char *)String;
      }
      WlDisplayMessage(v10, (const char *)v7, 16, &v17);
      ToResetTimeout();
      v17 = 0;
    }
  }
  if ( v17 == 1 )
  {
    v3 = 0;
  }
  if ( String )
  {
    UHHeapFree((void **)&v18);
  }
  if ( v7 )
  {
    UHHeapFree((void **)&v16);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
