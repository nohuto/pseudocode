/*
 * XREFs of ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074068
 * Callers:
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009ABC4 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073DB4 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746A0 (-GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOG.c)
 *     ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746BC (-GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWI.c)
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746E4 (-GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@.c)
 *     ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C28 (-GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C4C (-GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_.c)
 *     ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C70 (-GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074DC8 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 */

__int64 __fastcall CGlobalStore::DeserializeSwitchUserLogonInfo(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        unsigned int a2,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO **a3)
{
  unsigned int SizeSwitchUserLogonInfo; // r9d
  void *CredentialBufferInformationStartPointerIfContiguous; // r15
  struct _CRED_PROV_CREDENTIAL *CredentialBufferStartPointerIfContiguous; // r14
  unsigned __int16 *CredentialContextStartPointerIfContiguous; // rax
  unsigned __int64 v11; // rbp
  const unsigned __int16 *v12; // rsi
  struct _MSV1_0_INTERACTIVE_PROFILE *ProfileBufferStartPointerIfContiguous; // rdi
  const unsigned __int16 *LogonSidStringStartPointerIfContiguous; // rbx
  const unsigned __int16 *RandomTextStartPointerIfContiguous; // rax
  unsigned int v16; // [rsp+98h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    *a3 = 0LL;
    if ( a2 < 0xA8 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids);
      }
      return 122LL;
    }
    SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(a1);
    if ( a2 < SizeSwitchUserLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
          SizeSwitchUserLogonInfo);
      }
      return 122LL;
    }
  }
  CredentialBufferInformationStartPointerIfContiguous = CGlobalStore::GetCredentialBufferInformationStartPointerIfContiguous(a1);
  CredentialBufferStartPointerIfContiguous = CGlobalStore::GetCredentialBufferStartPointerIfContiguous(a1);
  CredentialContextStartPointerIfContiguous = CGlobalStore::GetCredentialContextStartPointerIfContiguous(a1);
  v11 = *((_QWORD *)a1 + 15);
  v12 = CredentialContextStartPointerIfContiguous;
  ProfileBufferStartPointerIfContiguous = CGlobalStore::GetProfileBufferStartPointerIfContiguous(a1);
  LogonSidStringStartPointerIfContiguous = CGlobalStore::GetLogonSidStringStartPointerIfContiguous(a1);
  RandomTextStartPointerIfContiguous = CGlobalStore::GetRandomTextStartPointerIfContiguous(a1);
  return CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
           a1,
           RandomTextStartPointerIfContiguous,
           LogonSidStringStartPointerIfContiguous,
           ProfileBufferStartPointerIfContiguous,
           v11,
           v12,
           CredentialBufferStartPointerIfContiguous,
           CredentialBufferInformationStartPointerIfContiguous,
           a3,
           &v16);
}
