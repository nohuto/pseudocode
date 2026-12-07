/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?PerformEmergencyShutdown@@YAKE@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?TestPrivilege@CUser@@QEAAHKH@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lDS
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r15d
  int v6; // r12d
  unsigned int v9; // ebx
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v16; // r9d
  CUser *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  CUser *v20; // rcx
  unsigned int v21; // eax
  int v22; // edx
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  unsigned int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-85h] BYREF
  char v31; // [rsp+38h] [rbp-81h] BYREF
  int v32; // [rsp+3Ch] [rbp-7Dh]
  __int64 v33; // [rsp+40h] [rbp-79h] BYREF
  GUID v34[2]; // [rsp+48h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v36; // [rsp+90h] [rbp-29h]
  int v37; // [rsp+98h] [rbp-21h]
  int v38; // [rsp+9Ch] [rbp-1Dh]
  char *v39; // [rsp+A0h] [rbp-19h]
  int v40; // [rsp+A8h] [rbp-11h]
  int v41; // [rsp+ACh] [rbp-Dh]
  char *v42; // [rsp+B0h] [rbp-9h]
  int v43; // [rsp+B8h] [rbp-1h]
  int v44; // [rsp+BCh] [rbp+3h]
  unsigned int *v45; // [rsp+C0h] [rbp+7h]
  int v46; // [rsp+C8h] [rbp+Fh]
  int v47; // [rsp+CCh] [rbp+13h]

  v30 = 0;
  v4 = 0;
  v32 = a3;
  v6 = 0;
  v33 = a1;
  v29 = 0;
  if ( a4 )
  {
    *a4 = 1;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v22 = 8232;
  }
  else
  {
    if ( (a2 & 0xFFE0FFFF) != 0x20 )
    {
      switch ( a2 & 0xFFE0FFFF )
      {
        case 0x40u:
          goto LABEL_35;
        case 0x80u:
          v6 = 1;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
          {
            goto LABEL_35;
          }
          break;
        case 0x100u:
          break;
        case 0x400u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
          }
LABEL_35:
          v17 = *(CUser **)(a1 + 32);
          if ( !v17 )
          {
            if ( a2 == 1024 )
            {
              v21 = PerformEmergencyShutdown(0);
            }
            else
            {
              v21 = SuspendComputer(v4, v6, 0, 1);
            }
            v9 = v21;
            goto LABEL_15;
          }
          v18 = CUser::ImpersonateUser(v17, 1);
          v9 = v18;
          if ( !v18 )
          {
            if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(v33 + 32)) )
            {
              if ( a2 == 1024 )
              {
                v19 = PerformEmergencyShutdown(1);
              }
              else
              {
                v19 = SuspendComputer(v4, v6, 0, 1);
              }
              v9 = v19;
            }
            else
            {
              v20 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Fu,
                  (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
                  a2);
              }
              v9 = 1314;
            }
            CUser::StopImpersonating(v20);
            goto LABEL_15;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 46;
            v12 = v18;
            goto LABEL_14;
          }
LABEL_15:
          v13 = v30;
          goto LABEL_16;
        case 0x800u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Bu,
              (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
          }
          v16 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
              v16);
          }
          v9 = 0;
          goto LABEL_15;
        default:
          v9 = 87;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 45;
            v12 = a2;
LABEL_14:
            WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v12);
            goto LABEL_15;
          }
          goto LABEL_15;
      }
      v4 = 1;
      v6 = 0;
      goto LABEL_35;
    }
    v22 = 8228;
  }
  v23 = v22;
  v29 = 1;
  v24 = v22 | 2;
  if ( (a2 & 0x10000) == 0 )
  {
    v24 = v23;
  }
  v25 = v24 | 1;
  if ( (a2 & 0x20000) == 0 )
  {
    v25 = v24;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v25 |= 0x40u;
  }
  else if ( (a2 & 0x80000) != 0 )
  {
    v25 |= 0x200u;
  }
  v26 = v25 | 0x400;
  if ( (a2 & 0x100000) == 0 )
  {
    v26 = v25;
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v34, 0);
    CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)v34);
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v27, v28, 0, 255, 0LL);
  }
  v9 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v26, 0x500FFu, 0LL);
  v13 = v26;
  if ( !v9 && a4 )
  {
    *a4 = 0;
  }
LABEL_16:
  v34[0] = 0LL;
  WLGetTSActivityId(v34);
  if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
  {
    v47 = 0;
    v44 = 0;
    v41 = 0;
    v38 = 0;
    v31 = v32;
    v45 = &v30;
    v42 = &v29;
    v39 = &v31;
    v36 = &v33;
    v30 = v13;
    v33 = 0x1000000LL;
    v46 = 4;
    v43 = 1;
    v40 = 1;
    v37 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(v14, byte_1400CE01A, v34, 0LL, 6u, &v35);
  }
  return v9;
}
