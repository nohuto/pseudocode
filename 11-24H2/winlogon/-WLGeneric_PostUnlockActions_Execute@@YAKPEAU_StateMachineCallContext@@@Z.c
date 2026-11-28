/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000BB90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140038788 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E0E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043A0C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1400975E0 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 */

__int64 __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  __int64 v3; // rax
  char v4; // r13
  unsigned int v5; // r12d
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  CUser *v10; // rcx
  CUser *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  RTL_SRWLOCK *v15; // rdi
  __int64 v16; // rbx
  ULONG ActiveConsoleId; // eax
  int v18; // eax
  CUser *v19; // rcx
  REGHANDLE v20; // rax
  unsigned __int16 v21; // dx
  __int64 v22; // rdi
  RTL_SRWLOCK *v23; // rbx
  ULONG v24; // eax
  __int64 v25; // rax
  LSTATUS v26; // ebx
  __int64 v27; // r10
  char v29; // [rsp+50h] [rbp-B0h] BYREF
  LSTATUS v30; // [rsp+54h] [rbp-ACh] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  GUID ActivityId; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *UserData; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  void *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  char *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  int *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v34 = 0LL;
  v33 = 0LL;
  v2 = 0;
  v3 = *((_QWORD *)v1 + 2);
  v4 = 0;
  v5 = *(_DWORD *)(v3 + 384);
  v6 = *(_DWORD *)(v3 + 400);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v7 = CUser::ImpersonateUser(*((CUser **)v1 + 4), 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Fu,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v8 = *(_QWORD *)v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 16));
    if ( !*(_QWORD *)(v8 + 192) )
      SetLastError(0);
    v9 = InternalNotifyExecute(*(_QWORD *)(v8 + 192), 5, 0LL, 0LL, 0LL, 0LL);
    if ( v9
      && (v10 = WPP_GLOBAL_Control, WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control)
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Eu,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v9);
      CUser::StopImpersonating(v11);
    }
    else
    {
      CUser::StopImpersonating(v10);
    }
  }
  v12 = *((_QWORD *)v1 + 2);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  *(_DWORD *)(v12 + 420) = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  if ( v5 )
    goto LABEL_32;
  v13 = *((_QWORD *)v1 + 2);
  if ( *(_DWORD *)(v13 + 208) )
  {
    v30 = 0;
    CSession::SwitchDesktop(v13, 2, &v30, 0x3E8u, 0x41u);
    if ( v30 )
    {
      v14 = WlAccessibilityOnDesktopSwitch(v1, 0);
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
            v14);
        }
      }
    }
    v15 = *(RTL_SRWLOCK **)v1;
    v4 = 1;
    v16 = *((_QWORD *)v1 + 2);
    ActiveConsoleId = RtlGetActiveConsoleId();
    v18 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v15,
            *(_DWORD *)(*((_QWORD *)v1 + 2) + 88LL),
            0,
            1,
            ActiveConsoleId != *(_DWORD *)(v16 + 88),
            0,
            0,
            0,
            0);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD88,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
        (const char *)(unsigned int)v18);
    goto LABEL_32;
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x90u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
LABEL_32:
    v19 = WPP_GLOBAL_Control;
  }
  v20 = g_TraceRegHandle;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UnlockSuccess_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_UnlockSuccess_Stop, 0, 0LL);
    v20 = g_TraceRegHandle;
    v19 = WPP_GLOBAL_Control;
  }
  if ( v5 )
  {
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x4000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v19 + 2), 0x91u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      v19 = WPP_GLOBAL_Control;
      v20 = g_TraceRegHandle;
    }
    if ( v6 == 3 )
    {
      if ( v20 )
      {
        if ( EtwEventEnabled(v20, &WLEvt_PinResetUnlock_Info) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_PinResetUnlock_Info, 0, 0LL);
        v19 = WPP_GLOBAL_Control;
      }
      DWORD2(v33) = 8;
      if ( v19 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v19 + 7) & 0x1000) == 0 || *((_BYTE *)v19 + 25) < 4u )
        goto LABEL_70;
      v21 = 146;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v19 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v19 + 7) & 0x4000) == 0 || *((_BYTE *)v19 + 25) < 2u )
          goto LABEL_70;
        WPP_SF_dd(*((_QWORD *)v19 + 2), 148LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v5);
LABEL_69:
        v19 = WPP_GLOBAL_Control;
LABEL_70:
        v2 = 1;
        g_fIgnoreLockEvent = 1;
        goto LABEL_71;
      }
      if ( v20 )
      {
        if ( EtwEventEnabled(v20, &WLEvt_AssignedAccessUnlock_Info) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_AssignedAccessUnlock_Info, 0, 0LL);
        v19 = WPP_GLOBAL_Control;
      }
      DWORD2(v33) = 10;
      if ( v19 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v19 + 7) & 0x1000) == 0 || *((_BYTE *)v19 + 25) < 4u )
        goto LABEL_70;
      v21 = 147;
    }
    WPP_SF_(*((_QWORD *)v19 + 2), v21, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    goto LABEL_69;
  }
LABEL_71:
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiReleaseUI", 1, v1);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&EventDescriptor, 0LL);
      EnterCriticalSection(&stru_1400E5680);
      WluiiShutdownImpl(1);
      LeaveCriticalSection(&stru_1400E5680);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)&EventDescriptor);
    }
    else
    {
      EnterCriticalSection(&stru_1400E5680);
      WluiiShutdownImpl(1);
      LeaveCriticalSection(&stru_1400E5680);
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, v1);
    v19 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x4000) != 0 && *((_BYTE *)v19 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v19 + 2), 0x95u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    v22 = *((_QWORD *)v1 + 4);
    v23 = (RTL_SRWLOCK *)(v22 + 536);
    AcquireSRWLockExclusive((PSRWLOCK)(v22 + 536));
    v32 = v22 + 536;
    CUser::StartUserPresencePollingUnderLock((CUser *)v22);
    if ( *(_DWORD *)(v22 + 636) == 1 )
    {
      CUser::StartWinlogonRegistryKeyListener((PVOID)v22);
      v23 = (RTL_SRWLOCK *)v32;
    }
    if ( v23 )
      ReleaseSRWLockExclusive(v23);
    NotifyUserPresenceOnDesktopForDMAProtection(1, v1);
    v19 = WPP_GLOBAL_Control;
  }
  if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x4000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v19 + 2), 0x96u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  InputBuffer = 0LL;
  LODWORD(InputBuffer) = NtCurrentPeb()->SessionId;
  v24 = RtlGetActiveConsoleId();
  BYTE5(InputBuffer) = 0;
  BYTE4(InputBuffer) = (_DWORD)InputBuffer == v24;
  NtPowerInformation(SessionLockState, &InputBuffer, 8u, 0LL, 0);
  *(_BYTE *)(*((_QWORD *)v1 + 2) + 425LL) = 0;
  v25 = *((_QWORD *)v1 + 2);
  if ( *(_BYTE *)(v25 + 424) )
  {
    *(_WORD *)(v25 + 424) = 0;
    v26 = RegDeleteKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
            0,
            0);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    v27 = *((_QWORD *)WinlogonProvider::Instance() + 1);
    if ( *(_DWORD *)v27 > 5u
      && (*(_QWORD *)(v27 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v27 + 24) & 0x400000000000LL) == *(_QWORD *)(v27 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      v47 = &v32;
      v32 = 0x1000000LL;
      v45 = &v30;
      v30 = v26;
      v43 = &v29;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v27 + 8);
      v29 = 3;
      v48 = 8LL;
      v46 = 4LL;
      v44 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v38 = *UserData;
      v40 = &unk_1400CDC5F;
      v39 = 2;
      v41 = 73;
      v42 = 1;
      LODWORD(InputBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v27 + 32),
        &EventDescriptor,
        &ActivityId,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( lpMem )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v2,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v2),
             &v33);
  else
    return 13LL;
}
