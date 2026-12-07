/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     IsThemesOnLogoffPresent
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WluiInformLogonUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // esi
  __int64 v2; // rbx
  bool v3; // r15
  int v4; // r14d
  void *NotifyConfig; // rdi
  DWORD LastError; // eax
  char *v7; // r14
  unsigned __int16 *String; // rdi
  __int64 v9; // rbx
  ULONG ActiveConsoleId; // eax
  int v11; // ecx
  const char *v12; // rcx
  int v13; // eax
  int IsShutdownAfterUpdateSetAndClearKey; // r12d
  _DWORD *v15; // rcx
  int v17; // edi
  unsigned int v18; // r14d
  WinlogonProvider *v19; // rcx
  CUser *v20; // rcx
  unsigned int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int128 v24; // [rsp+30h] [rbp-78h] BYREF
  __int64 v25; // [rsp+40h] [rbp-68h]
  RTL_SRWLOCK v26[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  int v28; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v31; // [rsp+C8h] [rbp+20h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v26, 0);
      WluiInformLogonUI(1, 0, 0);
      CallWithHangTimeout::~CallWithHangTimeout(v26);
    }
    else
    {
      WluiInformLogonUI(1, 0, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  }
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(
                   *(CGlobalStore **)v2,
                   1,
                   *(const unsigned __int16 **)(*(_QWORD *)(v2 + 16) + 152LL));
  if ( NotifyConfig )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
    v13 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            0,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    g_dwCreateSessionRet = v13;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
        v13);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      v4 = 0;
    }
    if ( v4 )
    {
      v28 = 0;
      v29 = 0;
      IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                              &v28,
                                              (enum tagShutdownScenarios *)&v29);
      v15 = (_DWORD *)*((_QWORD *)WinlogonProvider::Instance() + 1);
      if ( v15 && *v15 )
      {
        WinlogonProvider::Instance();
        v17 = v28;
        v18 = v29;
        WinlogonProvider::ShouldShutdownAfterUpdate_(v19, IsShutdownAfterUpdateSetAndClearKey, v28 != 0, v29);
      }
      else
      {
        v17 = v28;
        v18 = v29;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v23) = v18;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          IsShutdownAfterUpdateSetAndClearKey,
          v23);
        v20 = WPP_GLOBAL_Control;
      }
      if ( v17 )
      {
        if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x1000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v20 + 2), 0x17u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
        }
        v3 = (unsigned int)ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x20000001u) != 0;
      }
    }
  }
  else
  {
    v30 = 0;
    v31 = 0LL;
    LastError = GetLastError();
    v1 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
        LastError);
    }
    v7 = (char *)MyFormatMessage(v1);
    if ( v7 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v31 = String;
      v27 = 0LL;
      v9 = *(_QWORD *)(v2 + 16);
      ActiveConsoleId = RtlGetActiveConsoleId();
      v11 = -1;
      if ( ActiveConsoleId != *(_DWORD *)(v9 + 88) )
      {
        v11 = 30000;
      }
      v24 = 0LL;
      v25 = v27;
      ToSetTimeout(v11, (__int64)&v24);
      v12 = (const char *)&pPassword;
      if ( String )
      {
        v12 = (const char *)String;
      }
      WlDisplayMessage(v12, v7, 0, &v30);
      ToResetTimeout();
      if ( String )
      {
        UHHeapFree((void **)&v31);
      }
      LocalFree(v7);
    }
  }
  if ( v3 )
  {
    v21 = 13;
    if ( v1 )
    {
      if ( lpMem )
      {
        return (unsigned int)SignalManagerSetSignal(
                               *(PRTL_CRITICAL_SECTION *)lpMem,
                               1u,
                               *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL),
                               0LL);
      }
    }
    else if ( lpMem )
    {
      return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
    }
    return v21;
  }
  return v1;
}
