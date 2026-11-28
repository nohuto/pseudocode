/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140081454
 * Callers:
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007AA00 (-WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084FF0 (-WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400850B0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14009562C (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009DBF4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  struct CUser *v4; // rsi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rax
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  DWORD LastError; // eax
  const unsigned __int16 *v10; // rcx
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
    v4 = *(struct CUser **)(v2 + 40);
  else
    v4 = *(struct CUser **)(v2 + 32);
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
    ToSetTimeout(0x1D4C0u, (__int64)&v12);
    v8 = (const unsigned __int16 *)&pPassword;
    if ( String )
      v8 = String;
    WlDisplayMessage(v8, v7, 0, &v17);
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
      ToSetTimeout(0x1D4C0u, (__int64)&v14);
      v10 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v10 = String;
      WlDisplayMessage(v10, v7, 0x10u, &v17);
      ToResetTimeout();
      v17 = 0;
    }
  }
  if ( v17 == 1 )
    v3 = 0;
  if ( String )
    UHHeapFree((void **)&v18);
  if ( v7 )
    UHHeapFree((void **)&v16);
  return WlStateMachineSetSignal(v3, 0LL);
}
