/*
 * XREFs of ?roundUpAddress@@YA_K_K@Z @ 0x140075904
 * Callers:
 *     ?GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074420 (-GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOG.c)
 *     ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007443C (-GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWI.c)
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074464 (-GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@.c)
 *     ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400749A8 (-GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400749CC (-GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_.c)
 *     ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400749F0 (-GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074B48 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x1400705D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall roundUpAddress(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rax

  v1 = a1;
  v2 = a1 & 3;
  if ( (a1 & 3) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      return v1 - v2 + 4;
    }
    else
    {
      v3 = -1LL;
      if ( v2 + v1 >= v1 )
        return v2 + v1;
      return v3;
    }
  }
  return v1;
}
