/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015740
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140015A00 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400649A8 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009D6B4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // esi
  __int64 v2; // r14
  int started; // eax
  HANDLE ProcessHeap; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v11; // rcx
  HANDLE v12; // rax
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-78h]
  __int128 v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v19; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v21; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v22; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v19 = 0;
  v21 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 3LL);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started,
      v14);
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v21 = v7;
  if ( v7
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v7, 1216, &v19)
    && *v7 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5) )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      v20 = 0;
      v22 = 0LL;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          IsSessionPermitted);
      }
      v8 = MyFormatMessage(IsSessionPermitted);
      if ( v8 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v22 = String;
        v17 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v15 = 0LL;
        v16 = 0LL;
        ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, &v15);
        v11 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v11 = String;
        WlDisplayMessage(v11, v8, 0, &v20);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v22);
        LocalFree(v8);
      }
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400E3D74 = 0;
    }
  }
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  result = 13LL;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
  return result;
}
