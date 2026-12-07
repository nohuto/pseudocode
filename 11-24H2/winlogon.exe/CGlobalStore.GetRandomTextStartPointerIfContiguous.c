/*
 * XREFs of ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 * Callees:
 *     ?roundUpAddress@@YA_K_K@Z
 */

unsigned __int16 *__fastcall CGlobalStore::GetRandomTextStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  return (unsigned __int16 *)roundUpAddress((unsigned __int64)a1 + 168);
}
