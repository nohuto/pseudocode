/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     WluiDisplayLocked
 *     WluiSecureDisplayLocked
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_d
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
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r15d
  __int64 v20; // r9
  __int64 v21; // r9
  HANDLE ProcessHeap; // rax
  __int64 v24; // [rsp+20h] [rbp-298h]
  unsigned int v25; // [rsp+30h] [rbp-288h] BYREF
  int v26; // [rsp+34h] [rbp-284h] BYREF
  int v27; // [rsp+38h] [rbp-280h]
  int v28; // [rsp+3Ch] [rbp-27Ch] BYREF
  int v29; // [rsp+40h] [rbp-278h]
  int v30; // [rsp+44h] [rbp-274h] BYREF
  void *v31; // [rsp+48h] [rbp-270h]
  RTL_SRWLOCK v32[4]; // [rsp+50h] [rbp-268h] BYREF
  char v33[528]; // [rsp+70h] [rbp-248h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v29 = 0;
  v26 = 1;
  v5 = 0LL;
  v6 = (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 320LL) != 0 ? 4 : 0) | 1;
  if ( !v4 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 320LL) != 0 ? 4 : 0;
  }
  v7 = v6 | 0x10;
  v28 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 528LL);
  v27 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) <= 1 )
    {
      goto LABEL_7;
    }
  }
  else if ( CSession::IsLogonFromUnlockEnabled(v9, (void *)v3) )
  {
LABEL_7:
    v7 |= 8u;
    v28 = v7;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400E3CF1 = 1;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
LABEL_78:
      v25 = WlStateMachineSetSignal(0x29u, 0LL);
      v2 = v25;
      goto LABEL_79;
    }
    if ( !v4 && v13 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, v11) )
    {
LABEL_77:
      if ( v4 )
      {
        goto LABEL_79;
      }
      goto LABEL_78;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 240LL);
    v15 = *(unsigned __int16 *)(v14 + 88);
    if ( (_WORD)v15 )
    {
      v16 = WLAlloc(v15 + 2);
      v5 = v16;
      v31 = v16;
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
        memset_0(v33, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v3 + 32), v33);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v32, 0);
          v2 = WluiDisplayLocked(
                 (__int64)v33,
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                 (__int64)v5,
                 v24,
                 v7);
          v25 = v2;
          CallWithHangTimeout::~CallWithHangTimeout(v32);
        }
        else
        {
          v2 = WluiDisplayLocked(
                 (__int64)v33,
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                 (__int64)v5,
                 v24,
                 v7);
          v25 = v2;
        }
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        v30 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v30,
          &v28,
          (int *)&v25);
        if ( !v2 )
        {
          WlAccessibilitySwitchDesktop(v3, 2, 0, 0);
          if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 416LL) )
          {
            WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v3, v17, v18);
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 416LL) = 0;
          }
          LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
          if ( v4 && !byte_1400E3CF1 )
          {
            v29 = 1;
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          }
          v19 = v27;
          if ( v27 == 1 )
          {
            ResumePowerTransitions();
          }
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          v2 = WluiWaitForLockScreenDismiss(0LL);
          v25 = v2;
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
          WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v25);
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
          WlAccessibilitySwitchDesktop(v3, 0, 0, 0);
          if ( !v4 || !v2 || v2 == 995 )
          {
            goto LABEL_65;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Cu,
              (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
              v2);
          }
          v26 = 4;
LABEL_64:
          v1 = 1;
LABEL_65:
          if ( v1 )
          {
            WlAccessibilitySwitchDesktop(v3, 0, 0, 0);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
            {
              CallWithHangTimeout::CallWithHangTimeout(v32, 0);
              v2 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                     (__int64)v5,
                     v21,
                     v7);
              v25 = v2;
              CallWithHangTimeout::~CallWithHangTimeout(v32);
            }
            else
            {
              v2 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v3 + 32) + 88LL),
                     (__int64)v5,
                     v20,
                     v7);
              v25 = v2;
            }
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
            if ( v4 && !byte_1400E3CF1 && !v29 )
            {
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            }
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v26,
              &v28,
              (int *)&v25);
            if ( v19 == 1 )
            {
              ResumePowerTransitions();
            }
            if ( !v2 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
              v2 = WluiWaitForLockScreenDismiss(0LL);
              v25 = v2;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v25);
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
            (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
            v2);
        }
        v26 = 4;
      }
      else
      {
        v26 = 3;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      v26 = 2;
    }
    v19 = v27;
    goto LABEL_64;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
LABEL_79:
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  CSession::ResetAutoLock(*(_QWORD *)(v3 + 16), 0, -1);
  return v2;
}
