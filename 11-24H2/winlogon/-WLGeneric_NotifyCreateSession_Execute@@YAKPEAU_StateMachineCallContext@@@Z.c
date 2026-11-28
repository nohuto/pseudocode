/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058C00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000B1AC (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140038788 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004116C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140058758 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005D900 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140064728 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     IsThemesOnLogoffPresent @ 0x140066EE8 (IsThemesOnLogoffPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009DBF4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  DWORD v2; // esi
  __int64 v3; // rbx
  bool v4; // r15
  int v5; // r14d
  void *NotifyConfig; // rdi
  DWORD LastError; // eax
  unsigned __int16 *v8; // r14
  unsigned __int16 *String; // rdi
  __int64 v10; // rbx
  ULONG ActiveConsoleId; // eax
  unsigned int v12; // ecx
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r12d
  _DWORD *v16; // rcx
  int v18; // edi
  WinlogonProvider *v19; // rcx
  CUser *v20; // rcx
  unsigned int v21; // eax
  __int128 v23; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+40h] [rbp-68h]
  _BYTE v25[16]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v26; // [rsp+60h] [rbp-48h]
  int v27; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v30; // [rsp+C8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 1;
  v5 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) || *(_DWORD *)(*(_QWORD *)(v3 + 16) + 248LL) )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v25, 0LL);
      WluiInformLogonUI(1, 0, 0);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v25);
    }
    else
    {
      WluiInformLogonUI(1, 0, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  }
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(
                   *(CGlobalStore **)v3,
                   1,
                   *(const unsigned __int16 **)(*(_QWORD *)(v3 + 16) + 152LL));
  if ( NotifyConfig )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
    v14 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            0,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    g_dwCreateSessionRet = v14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
        v14);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    if ( g_dwCreateSessionRet == 1641 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      v5 = 0;
    }
    if ( v5 )
    {
      v27 = 0;
      v28 = 0;
      IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                              &v27,
                                              (enum tagShutdownScenarios *)&v28);
      v16 = (_DWORD *)*((_QWORD *)WinlogonProvider::Instance() + 1);
      if ( v16 && *v16 )
      {
        WinlogonProvider::Instance();
        v18 = v27;
        WinlogonProvider::ShouldShutdownAfterUpdate_(v19, IsShutdownAfterUpdateSetAndClearKey, v27 != 0, v28);
      }
      else
      {
        v18 = v27;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          IsShutdownAfterUpdateSetAndClearKey);
        v20 = WPP_GLOBAL_Control;
      }
      if ( v18 )
      {
        if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x1000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v20 + 2), 0x17u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
        v4 = (unsigned int)ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x20000001u) != 0;
      }
    }
  }
  else
  {
    v29 = 0;
    v30 = 0LL;
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
        LastError);
    }
    v8 = MyFormatMessage(v2);
    if ( v8 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v30 = String;
      v26 = 0LL;
      v10 = *(_QWORD *)(v3 + 16);
      ActiveConsoleId = RtlGetActiveConsoleId();
      v12 = -1;
      if ( ActiveConsoleId != *(_DWORD *)(v10 + 88) )
        v12 = 30000;
      v23 = 0LL;
      v24 = v26;
      ToSetTimeout(v12, (__int64)&v23);
      v13 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v13 = String;
      WlDisplayMessage(v13, v8, 0, &v29);
      ToResetTimeout();
      if ( String )
        UHHeapFree((void **)&v30);
      LocalFree(v8);
    }
  }
  if ( v4 )
  {
    v21 = 13;
    if ( v2 )
    {
      if ( lpMem )
        return (unsigned int)SignalManagerSetSignal(
                               *(PRTL_CRITICAL_SECTION *)lpMem,
                               1u,
                               *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL),
                               0LL);
    }
    else if ( lpMem )
    {
      return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
    }
    return v21;
  }
  return v2;
}
