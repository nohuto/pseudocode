/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047580
 * Callers:
 *     <none>
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012E80 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400130B0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140019068 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayLocked @ 0x14001A1C8 (WluiDisplayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14001AE64 (WluiSecureDisplayLocked.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001B224 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003BBE8 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x14004097C (-ResumePowerTransitions@@YAXXZ.c)
 *     ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z @ 0x14004104C (-GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x1400457B0 (--$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEA.c)
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14004588C (--$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14004592C (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140056B30 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140057060 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006E878 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140076D34 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r14d
  unsigned int v2; // edi
  __int64 v3; // rbx
  int v4; // r13d
  _WORD *v5; // r12
  int v6; // esi
  int v7; // esi
  int v8; // r15d
  CSession *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  unsigned __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // r15
  __int64 v15; // rax
  _WORD *v16; // rax
  unsigned int v17; // r8d
  int v18; // r15d
  __int64 v19; // r9
  __int64 v20; // r9
  HANDLE ProcessHeap; // rax
  __int64 v23; // [rsp+20h] [rbp-298h]
  unsigned int v24; // [rsp+30h] [rbp-288h] BYREF
  int v25; // [rsp+34h] [rbp-284h] BYREF
  int v26; // [rsp+38h] [rbp-280h]
  int v27; // [rsp+3Ch] [rbp-27Ch] BYREF
  int v28; // [rsp+40h] [rbp-278h]
  int v29; // [rsp+44h] [rbp-274h] BYREF
  void *v30; // [rsp+48h] [rbp-270h]
  _BYTE v31[32]; // [rsp+50h] [rbp-268h] BYREF
  unsigned __int16 v32[264]; // [rsp+70h] [rbp-248h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v28 = 0;
  v25 = 1;
  v5 = 0LL;
  v6 = (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 320LL) != 0 ? 4 : 0) | 1;
  if ( !v4 )
    v6 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 320LL) != 0 ? 4 : 0;
  v7 = v6 | 0x10;
  v27 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 528LL);
  v26 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) <= 1 )
      goto LABEL_7;
  }
  else if ( CSession::IsLogonFromUnlockEnabled(v9, (void *)v3) )
  {
LABEL_7:
    v7 |= 8u;
    v27 = v7;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400E4D49 = 1;
  }
  v10 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v10 + 384) != 2 || *(_DWORD *)(v10 + 208) )
  {
    if ( CGlobalStore::GetCredentialContext(*(_QWORD *)v3, 1) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
LABEL_78:
      v24 = WlStateMachineSetSignal(0x29u, 0LL);
      v2 = v24;
      goto LABEL_79;
    }
    if ( !v4 && v13 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, v11) )
    {
LABEL_77:
      if ( v4 )
        goto LABEL_79;
      goto LABEL_78;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 240LL);
    v15 = *(unsigned __int16 *)(v14 + 88);
    if ( (_WORD)v15 )
    {
      v16 = WLAlloc(v15 + 2);
      v5 = v16;
      v30 = v16;
      if ( v16 )
      {
        memcpy_0(v16, *(const void **)(v14 + 96), *(unsigned __int16 *)(v14 + 88));
        v12 = (unsigned __int64)*(unsigned __int16 *)(v14 + 88) >> 1;
        v5[v12] = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 208LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v12, (struct _WLSM_GLOBAL_CONTEXT *)v3) == 2 )
      {
        memset_0(v32, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v3 + 32), v32, v17);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v31, 0LL);
          v2 = WluiDisplayLocked(
                 (__int64)v32,
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                 (__int64)v5,
                 v23,
                 v7);
          v24 = v2;
          CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v31);
        }
        else
        {
          v2 = WluiDisplayLocked(
                 (__int64)v32,
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                 (__int64)v5,
                 v23,
                 v7);
          v24 = v2;
        }
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        v29 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v29,
          &v27,
          (int *)&v24);
        if ( !v2 )
        {
          WlAccessibilitySwitchDesktop(v3, 2LL, 0, 0);
          if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 416LL) )
          {
            WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v3);
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 416LL) = 0;
          }
          LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
          if ( v4 && !byte_1400E4D49 )
          {
            v28 = 1;
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          }
          v18 = v26;
          if ( v26 == 1 )
            ResumePowerTransitions();
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          v2 = WluiWaitForLockScreenDismiss(0LL);
          v24 = v2;
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v24);
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
          WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
          if ( !v4 || !v2 || v2 == 995 )
            goto LABEL_65;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Cu,
              (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
              v2);
          }
          v25 = 4;
LABEL_64:
          v1 = 1;
LABEL_65:
          if ( v1 )
          {
            WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
            {
              CallWithHangTimeout::CallWithHangTimeout(v31, 0LL);
              v2 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                     (__int64)v5,
                     v20,
                     v7);
              v24 = v2;
              CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v31);
            }
            else
            {
              v2 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                     (__int64)v5,
                     v19,
                     v7);
              v24 = v2;
            }
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            if ( v4 && !byte_1400E4D49 && !v28 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v25,
              &v27,
              (int *)&v24);
            if ( v18 == 1 )
              ResumePowerTransitions();
            if ( !v2 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
              v2 = WluiWaitForLockScreenDismiss(0LL);
              v24 = v2;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>(&v24);
            }
          }
          goto LABEL_77;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
            v2);
        }
        v25 = 4;
      }
      else
      {
        v25 = 3;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      v25 = 2;
    }
    v18 = v26;
    goto LABEL_64;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
LABEL_79:
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  CSession::ResetAutoLock(*(_QWORD *)(v3 + 16), 0LL, 0xFFFFFFFFLL);
  return v2;
}
