/*
 * XREFs of ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073DB4
 * Callers:
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074068 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SerializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@PEAPEAEPEAK@Z @ 0x14007533C (-SerializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@PEAPEAEPEAK@Z.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140075678 (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x14001B1F0 (WlSecureDesktop_midl_user_allocate.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746BC (-GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWI.c)
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746E4 (-GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@.c)
 *     ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C28 (-GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C4C (-GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_.c)
 *     ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C70 (-GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074DC8 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x140075848 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _MSV1_0_INTERACTIVE_PROFILE *a4,
        unsigned __int64 a5,
        const unsigned __int16 *a6,
        struct _CRED_PROV_CREDENTIAL *a7,
        void *a8,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO **a9,
        unsigned int *a10)
{
  unsigned __int16 *CredentialContextStartPointerIfContiguous; // rdi
  unsigned int SizeSwitchUserLogonInfo; // r15d
  _DWORD *v15; // rax
  _DWORD *v16; // rsi
  unsigned __int16 *RandomTextStartPointerIfContiguous; // rbx
  unsigned __int16 *LogonSidStringStartPointerIfContiguous; // rbx
  struct _MSV1_0_INTERACTIVE_PROFILE *ProfileBufferStartPointerIfContiguous; // rbx
  unsigned int v21; // r8d
  char IsEnabled; // al
  int v23; // ecx
  bool v24; // zf
  struct _CRED_PROV_CREDENTIAL *CredentialBufferStartPointerIfContiguous; // rax
  __int64 v26; // rcx

  CredentialContextStartPointerIfContiguous = 0LL;
  if ( !*((_DWORD *)a1 + 21)
    || !a2
    || !*((_DWORD *)a1 + 24)
    || !a3
    || !*((_DWORD *)a1 + 28)
    || !a4
    || !*((_DWORD *)a1 + 38)
    || !a7
    || !a8
    || !*((_DWORD *)a7 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    return 87LL;
  }
  SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(a1);
  v15 = WlSecureDesktop_midl_user_allocate(SizeSwitchUserLogonInfo);
  v16 = v15;
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids);
    }
    return 8LL;
  }
  *v15 = *(_DWORD *)a1;
  v15[1] = *((_DWORD *)a1 + 1);
  v15[2] = *((_DWORD *)a1 + 2);
  v15[3] = *((_DWORD *)a1 + 3);
  *((_QWORD *)v15 + 2) = *((_QWORD *)a1 + 2);
  *((_QWORD *)v15 + 3) = *((_QWORD *)a1 + 3);
  *((_OWORD *)v15 + 2) = *((_OWORD *)a1 + 2);
  *((_OWORD *)v15 + 3) = *((_OWORD *)a1 + 3);
  *((_OWORD *)v15 + 4) = *((_OWORD *)a1 + 4);
  v15[20] = *((_DWORD *)a1 + 20);
  v15[21] = *((_DWORD *)a1 + 21);
  RandomTextStartPointerIfContiguous = CGlobalStore::GetRandomTextStartPointerIfContiguous((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v15);
  memcpy_0(RandomTextStartPointerIfContiguous, a2, *((unsigned int *)a1 + 21));
  *((_QWORD *)v16 + 11) = RandomTextStartPointerIfContiguous;
  v16[24] = *((_DWORD *)a1 + 24);
  LogonSidStringStartPointerIfContiguous = CGlobalStore::GetLogonSidStringStartPointerIfContiguous((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v16);
  memcpy_0(LogonSidStringStartPointerIfContiguous, a3, *((unsigned int *)a1 + 24));
  *((_QWORD *)v16 + 13) = LogonSidStringStartPointerIfContiguous;
  v16[28] = *((_DWORD *)a1 + 28);
  ProfileBufferStartPointerIfContiguous = CGlobalStore::GetProfileBufferStartPointerIfContiguous((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v16);
  memcpy_0(ProfileBufferStartPointerIfContiguous, a4, *((unsigned int *)a1 + 28));
  v21 = v16[28];
  *((_QWORD *)v16 + 16) = ProfileBufferStartPointerIfContiguous;
  CGlobalStore::UpdateProfileBufferInternalPointers(ProfileBufferStartPointerIfContiguous, a5, v21);
  *((_QWORD *)v16 + 15) = *((_QWORD *)v16 + 16);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
  v23 = *((_DWORD *)a1 + 34);
  if ( IsEnabled )
  {
    if ( !v23 )
    {
LABEL_23:
      v16[34] = 0;
      goto LABEL_24;
    }
    v24 = a6 == 0LL;
  }
  else
  {
    v24 = v23 == 0;
  }
  if ( v24 )
    goto LABEL_23;
  v16[34] = v23;
  CredentialContextStartPointerIfContiguous = CGlobalStore::GetCredentialContextStartPointerIfContiguous((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v16);
  memcpy_0(CredentialContextStartPointerIfContiguous, a6, *((unsigned int *)a1 + 34));
LABEL_24:
  *((_QWORD *)v16 + 18) = CredentialContextStartPointerIfContiguous;
  v16[38] = *((_DWORD *)a1 + 38);
  CredentialBufferStartPointerIfContiguous = CGlobalStore::GetCredentialBufferStartPointerIfContiguous((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v16);
  v26 = -1LL;
  *(_OWORD *)CredentialBufferStartPointerIfContiguous = *(_OWORD *)a7;
  *((_QWORD *)v16 + 20) = CredentialBufferStartPointerIfContiguous;
  if ( (struct _CRED_PROV_CREDENTIAL *)((char *)CredentialBufferStartPointerIfContiguous + 24) >= CredentialBufferStartPointerIfContiguous )
    v26 = (__int64)CredentialBufferStartPointerIfContiguous + 24;
  *((_QWORD *)CredentialBufferStartPointerIfContiguous + 2) = v26;
  memcpy_0((void *)v26, a8, *((unsigned int *)a7 + 2));
  *a9 = (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v16;
  *a10 = SizeSwitchUserLogonInfo;
  return 0LL;
}
