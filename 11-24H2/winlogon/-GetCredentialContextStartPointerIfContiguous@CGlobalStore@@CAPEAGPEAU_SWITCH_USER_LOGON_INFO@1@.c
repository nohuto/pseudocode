/*
 * XREFs of ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074464
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073B34 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140073DE8 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007443C (-GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWI.c)
 * Callees:
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400749CC (-GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_.c)
 */

unsigned __int16 *__fastcall CGlobalStore::GetCredentialContextStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  struct _MSV1_0_INTERACTIVE_PROFILE *ProfileBufferStartPointerIfContiguous; // rax

  ProfileBufferStartPointerIfContiguous = CGlobalStore::GetProfileBufferStartPointerIfContiguous(a1);
  return (unsigned __int16 *)roundUpAddress((unsigned __int64)ProfileBufferStartPointerIfContiguous + *((unsigned int *)a1 + 28));
}
