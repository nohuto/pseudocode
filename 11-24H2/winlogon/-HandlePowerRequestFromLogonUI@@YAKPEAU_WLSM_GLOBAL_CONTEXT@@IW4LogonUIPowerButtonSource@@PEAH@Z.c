/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14001A7A4
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B708 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140031680 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140038B2C (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x1400705D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400979FC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14009BC34 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14009CA3C (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x14009DEEC (WPP_SF_lDS.c)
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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v18; // r9d
  CUser *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // edx
  int v22; // r8d
  unsigned int v23; // eax
  CUser *v24; // rcx
  unsigned int v25; // eax
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  unsigned int v30; // r14d
  int v31; // edx
  int v32; // r8d
  char v33; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-85h] BYREF
  char v35; // [rsp+38h] [rbp-81h] BYREF
  int v36; // [rsp+3Ch] [rbp-7Dh]
  __int64 v37; // [rsp+40h] [rbp-79h] BYREF
  _OWORD v38[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v39; // [rsp+90h] [rbp-29h]
  int v40; // [rsp+98h] [rbp-21h]
  int v41; // [rsp+9Ch] [rbp-1Dh]
  char *v42; // [rsp+A0h] [rbp-19h]
  int v43; // [rsp+A8h] [rbp-11h]
  int v44; // [rsp+ACh] [rbp-Dh]
  char *v45; // [rsp+B0h] [rbp-9h]
  int v46; // [rsp+B8h] [rbp-1h]
  int v47; // [rsp+BCh] [rbp+3h]
  unsigned int *v48; // [rsp+C0h] [rbp+7h]
  int v49; // [rsp+C8h] [rbp+Fh]
  int v50; // [rsp+CCh] [rbp+13h]

  v34 = 0;
  v4 = 0;
  v36 = a3;
  v6 = 0;
  v37 = a1;
  v33 = 0;
  if ( a4 )
    *a4 = 1;
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v26 = 8232;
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
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
            goto LABEL_35;
          break;
        case 0x100u:
          break;
        case 0x400u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
          }
LABEL_35:
          v19 = *(CUser **)(a1 + 32);
          if ( !v19 )
          {
            if ( a2 == 1024 )
              v25 = PerformEmergencyShutdown(0);
            else
              v25 = SuspendComputer(v4, v6, 0, 1);
            v9 = v25;
            goto LABEL_15;
          }
          v20 = CUser::ImpersonateUser(v19, 1);
          v9 = v20;
          if ( !v20 )
          {
            if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(v37 + 32), v21, v22) )
            {
              if ( a2 == 1024 )
                v23 = PerformEmergencyShutdown(1u);
              else
                v23 = SuspendComputer(v4, v6, 0, 1);
              v9 = v23;
            }
            else
            {
              v24 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Fu,
                  (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
                  a2);
              }
              v9 = 1314;
            }
            CUser::StopImpersonating(v24);
            goto LABEL_15;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 46;
            v12 = v20;
            goto LABEL_14;
          }
LABEL_15:
          v13 = v34;
          goto LABEL_16;
        case 0x800u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
          }
          v18 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v18);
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
            WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v12);
            goto LABEL_15;
          }
          goto LABEL_15;
      }
      v4 = 1;
      v6 = 0;
      goto LABEL_35;
    }
    v26 = 8228;
  }
  v27 = v26;
  v33 = 1;
  v28 = v26 | 2;
  if ( (a2 & 0x10000) == 0 )
    v28 = v27;
  v29 = v28 | 1;
  if ( (a2 & 0x20000) == 0 )
    v29 = v28;
  if ( (a2 & 0x40000) != 0 )
  {
    v29 |= 0x40u;
  }
  else if ( (a2 & 0x80000) != 0 )
  {
    v29 |= 0x200u;
  }
  v30 = v29 | 0x400;
  if ( (a2 & 0x100000) == 0 )
    v30 = v29;
  RecordBlackboxInfo(L"WluiGetShutdownReason", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v38, 0LL);
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v38);
  }
  RecordBlackboxInfo(L"WluiGetShutdownReason", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v31, v32, 0, 255, 0LL);
  }
  v9 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v30, 0x500FFu, 0LL);
  v13 = v30;
  if ( !v9 && a4 )
    *a4 = 0;
LABEL_16:
  v38[0] = 0LL;
  WLGetTSActivityId(v38);
  if ( (unsigned int)dword_1400E1778 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400E1778, 0x400000000000LL, v14, v15) )
  {
    v50 = 0;
    v47 = 0;
    v44 = 0;
    v41 = 0;
    v35 = v36;
    v48 = &v34;
    v45 = &v33;
    v42 = &v35;
    v39 = &v37;
    v34 = v13;
    v37 = 0x1000000LL;
    v49 = 4;
    v46 = 1;
    v43 = 1;
    v40 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(v16, &unk_1400CF072, v38);
  }
  return v9;
}
