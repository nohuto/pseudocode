/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     IsWinStationConnectAndLockDesktopPresent
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // esi
  __int64 v2; // r14
  unsigned int v3; // ebx
  int started; // eax
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rdi
  char *v7; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const char *v10; // rcx
  HANDLE v11; // rax
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v18; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v20; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v21; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v18 = 0;
  v20 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 3);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started);
  }
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v20 = v6;
  if ( v6
    && IsWinStationConnectAndLockDesktopPresent()
    && (LODWORD(v13) = 1216,
        (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, (__int64)v6, v13, (__int64)&v18))
    && *v6 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      IsSessionPermitted = WinStationIsSessionPermitted();
    }
    if ( IsSessionPermitted )
    {
      v19 = 0;
      v21 = 0LL;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          IsSessionPermitted);
      }
      v7 = (char *)MyFormatMessage(IsSessionPermitted);
      if ( v7 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v21 = String;
        v16 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v14 = 0LL;
        v15 = 0LL;
        ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v14);
        v10 = (const char *)&pPassword;
        if ( String )
        {
          v10 = (const char *)String;
        }
        WlDisplayMessage(v10, v7, 0, &v19);
        ToResetTimeout();
        if ( String )
        {
          UHHeapFree((void **)&v21);
        }
        LocalFree(v7);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400E3D24 = 0;
    }
  }
  if ( v6 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v6);
  }
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v3,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v3),
             0LL);
  }
  return result;
}
