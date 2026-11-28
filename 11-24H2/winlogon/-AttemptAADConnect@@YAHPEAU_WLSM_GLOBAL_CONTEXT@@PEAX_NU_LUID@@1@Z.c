/*
 * XREFs of ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140076FA4
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400380F4 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068C2C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x1400705D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x140076924 (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x14009BFD8 (-IsAdmin@@YA_NPEAX@Z.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 */

__int64 __fastcall AttemptAADConnect(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, char a3, struct _LUID a4, void *a5)
{
  int IsAutoAadConnectEnabled; // eax
  __int64 v9; // rdx
  unsigned int v10; // esi
  int v11; // r14d
  bool v12; // r12
  void *v13; // r13
  void *v14; // r15
  int v15; // eax
  NTSTATUS v16; // ebx
  NTSTATUS v17; // ecx
  ULONG v18; // ebx
  int v19; // eax
  NTSTATUS v20; // r12d
  CUser *v21; // rcx
  unsigned __int16 v22; // dx
  NTSTATUS v23; // eax
  ULONG v24; // eax
  NTSTATUS v25; // r9d
  unsigned __int16 *v26; // r12
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  unsigned int v31; // edi
  _QWORD *v32; // rax
  _QWORD *v33; // r12
  CUser *v34; // rcx
  unsigned __int16 v35; // dx
  HANDLE v36; // r8
  void *v37; // xmm1_8
  int v38; // eax
  ULONG v39; // edi
  char IsEnabled; // al
  void **v41; // rcx
  char v42; // al
  void **v43; // rcx
  char v45; // [rsp+40h] [rbp-C0h] BYREF
  bool v46; // [rsp+41h] [rbp-BFh]
  char v47[8]; // [rsp+48h] [rbp-B8h] BYREF
  bool v48; // [rsp+50h] [rbp-B0h] BYREF
  char v49[7]; // [rsp+51h] [rbp-AFh] BYREF
  PSID pSourceSid; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnBufferLength; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v53; // [rsp+68h] [rbp-98h]
  void *v54; // [rsp+70h] [rbp-90h] BYREF
  int v55; // [rsp+78h] [rbp-88h] BYREF
  ULONG AuthenticationPackage; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v57; // [rsp+80h] [rbp-80h]
  PVOID Buffer; // [rsp+88h] [rbp-78h] BYREF
  HANDLE LsaHandle; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v60; // [rsp+98h] [rbp-68h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v61; // [rsp+A0h] [rbp-60h]
  __int128 v62; // [rsp+A8h] [rbp-58h]
  void *v63; // [rsp+B8h] [rbp-48h]
  _STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v65; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v66; // [rsp+E0h] [rbp-20h]
  __int128 v67; // [rsp+F0h] [rbp-10h]
  __int128 v68; // [rsp+100h] [rbp+0h]
  int ProtocolSubmitBuffer; // [rsp+110h] [rbp+10h] BYREF
  __int128 v70; // [rsp+114h] [rbp+14h]
  char pDestinationSid[76]; // [rsp+124h] [rbp+24h] BYREF

  v61 = a1;
  v45 = a3;
  v47[0] = a3;
  pSourceSid = a5;
  IsAutoAadConnectEnabled = CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
  v9 = *((_QWORD *)a1 + 4);
  v10 = 0;
  v11 = IsAutoAadConnectEnabled;
  v49[0] = IsAutoAadConnectEnabled != 0;
  v12 = (unsigned int)(*(_DWORD *)(v9 + 528) - 1) <= 1;
  v48 = v12;
  v46 = IsAdmin(a2);
  memset_0(&ProtocolSubmitBuffer, 0, 0x58uLL);
  LsaHandle = 0LL;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  DestinationString = 0LL;
  AuthenticationPackage = 0;
  memset_0(&v65, 0, 0x40uLL);
  *(_QWORD *)&v62 = 0LL;
  v13 = 0LL;
  HIDWORD(v62) = 0;
  v14 = 0LL;
  v60 = 0LL;
  v53 = 0;
  v57 = 0;
  v54 = 0LL;
  v55 = 0;
  v15 = LsaLookupUserAccountType(a5, &v55);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v15);
    }
    v17 = v16;
    goto LABEL_7;
  }
  if ( v11 && v12 && !v46 && !v45 && IsCamCleanupDisardedCandidateAccountsPresent() && v55 == 5 )
  {
    ProtocolSubmitBuffer = 15;
    v70 = xmmword_1400C0A48;
    CopySid(0x44u, pDestinationSid, pSourceSid);
    v19 = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
    LODWORD(pSourceSid) = v19;
    v18 = v19;
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v19);
        goto LABEL_8;
      }
      goto LABEL_67;
    }
    RtlInitString(&DestinationString, "CloudAP");
    v20 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v20 < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v22 = 75;
LABEL_25:
      WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v20);
LABEL_26:
      v17 = v20;
LABEL_7:
      v18 = RtlNtStatusToDosError(v17);
      LODWORD(pSourceSid) = v18;
LABEL_8:
      v14 = 0LL;
      goto LABEL_75;
    }
    v23 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x58u,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    v20 = v23;
    if ( v23 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v23, ProtocolStatus);
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v22 = 76;
      goto LABEL_25;
    }
    if ( !Buffer )
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", v23, ProtocolStatus);
    v24 = ReturnBufferLength;
    if ( ReturnBufferLength < 8 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ReturnBufferLength, 8);
      v24 = ReturnBufferLength;
    }
    if ( Buffer && v24 >= 8 )
    {
      v25 = ProtocolStatus;
      if ( ProtocolStatus < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsass.exe", ProtocolStatus, 0);
        v25 = ProtocolStatus;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v25);
      }
      v26 = (unsigned __int16 *)Buffer;
      v53 = *((unsigned __int16 *)Buffer + 21) + 64;
      LsaHandle = (HANDLE)v53;
      v27 = WLAlloc(v53);
      v60 = v27;
      v13 = v27;
      if ( !v27 )
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
          goto LABEL_8;
        }
        goto LABEL_67;
      }
      DWORD2(v66) = *((_DWORD *)v26 + 10);
      v28 = v66;
      LODWORD(v65) = 84;
      *v27 = v65;
      *(_QWORD *)&v67 = 64LL;
      v29 = v67;
      v27[1] = v28;
      *((struct _LUID *)&v68 + 1) = a4;
      v30 = v68;
      v27[2] = v29;
      v27[3] = v30;
      memcpy_0(v27 + 4, *((const void **)v26 + 6), v26[21]);
      v63 = v13;
      DWORD2(v62) = v53;
      v31 = v53 + 24;
      v57 = v53 + 24;
      v32 = WLAlloc(v53 + 24);
      v54 = v32;
      v33 = v32;
      if ( !v32 )
      {
        v18 = 14;
        LODWORD(pSourceSid) = 14;
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_67;
        }
        v35 = 80;
LABEL_66:
        WPP_SF_(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
LABEL_67:
        v14 = v54;
        goto LABEL_75;
      }
      v36 = LsaHandle;
      v37 = v63;
      *(_OWORD *)v32 = v62;
      v32[2] = v37;
      memcpy_0(v32 + 3, v13, (size_t)v36);
      v38 = CamConnectCandidateUser(*(_QWORD *)(*((_QWORD *)v61 + 4) + 136LL), v33, v31);
      v39 = v38;
      if ( v38 >= 0 )
      {
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_67;
        }
        v35 = 82;
        goto LABEL_66;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v38);
      }
      v18 = (unsigned __int16)v39;
      if ( (v39 & 0x1FFF0000) != 0x70000 )
        v18 = v39;
      v14 = v54;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      v18 = 13;
      v14 = 0LL;
    }
  }
  else
  {
    v18 = 50;
  }
  LODWORD(pSourceSid) = v18;
LABEL_75:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  if ( v14 )
  {
    memset(v14, 0, v57);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v41 = &v54;
    if ( !IsEnabled )
      v41 = (void **)v14;
    UHHeapFree(v41);
  }
  if ( v13 )
  {
    memset(v13, 0, v53);
    v42 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v43 = (void **)&v60;
    if ( !v42 )
      v43 = (void **)v13;
    UHHeapFree(v43);
  }
  v45 = !v46;
  WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
    v49,
    (char *)&v48,
    &v45,
    v47,
    (int *)&pSourceSid);
  LOBYTE(v10) = v18 == 0;
  return v10;
}
