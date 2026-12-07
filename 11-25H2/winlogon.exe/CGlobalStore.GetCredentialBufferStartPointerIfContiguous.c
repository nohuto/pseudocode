/*
 * XREFs of ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callees:
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?roundUpAddress@@YA_K_K@Z
 */

struct _CRED_PROV_CREDENTIAL *__fastcall CGlobalStore::GetCredentialBufferStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int16 *CredentialContextStartPointerIfContiguous; // rax

  CredentialContextStartPointerIfContiguous = CGlobalStore::GetCredentialContextStartPointerIfContiguous(a1);
  return (struct _CRED_PROV_CREDENTIAL *)roundUpAddress(
                                           (unsigned __int64)CredentialContextStartPointerIfContiguous
                                         + *((unsigned int *)a1 + 34));
}
