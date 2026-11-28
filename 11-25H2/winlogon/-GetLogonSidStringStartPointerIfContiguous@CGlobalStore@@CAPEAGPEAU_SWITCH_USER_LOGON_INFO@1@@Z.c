/*
 * XREFs of ?GetLogonSidStringStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C28
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073DB4 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074068 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C4C (-GetProfileBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_MSV1_0_INTERACTIVE_PROFILE@@PEAU_.c)
 * Callees:
 *     ?GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074C70 (-GetRandomTextStartPointerIfContiguous@CGlobalStore@@CAPEAGPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 */

unsigned __int16 *__fastcall CGlobalStore::GetLogonSidStringStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int16 *RandomTextStartPointerIfContiguous; // rax

  RandomTextStartPointerIfContiguous = CGlobalStore::GetRandomTextStartPointerIfContiguous(a1);
  return (unsigned __int16 *)roundUpAddress((unsigned __int64)RandomTextStartPointerIfContiguous + *((unsigned int *)a1 + 21));
}
