/*
 * XREFs of ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetCredentialContextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callees:
 *     ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?roundUpAddress@@YA_K_K@Z
 */

struct _MSV1_0_INTERACTIVE_PROFILE *__fastcall CGlobalStore::GetProfileBufferStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int16 *LogonSidStringStartPointerIfContiguous; // rax

  LogonSidStringStartPointerIfContiguous = CGlobalStore::GetLogonSidStringStartPointerIfContiguous(a1);
  return (struct _MSV1_0_INTERACTIVE_PROFILE *)roundUpAddress(
                                                 (unsigned __int64)LogonSidStringStartPointerIfContiguous
                                               + *((unsigned int *)a1 + 24));
}
