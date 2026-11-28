/*
 * XREFs of ?GetCredentialBufferInformationStartPointerIfContiguous@CGlobalStore@@CAPEAXPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746A0
 * Callers:
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074068 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     ?GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400746BC (-GetCredentialBufferStartPointerIfContiguous@CGlobalStore@@CAPEAU_CRED_PROV_CREDENTIAL@@PEAU_SWI.c)
 */

unsigned __int64 __fastcall CGlobalStore::GetCredentialBufferInformationStartPointerIfContiguous(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  struct _CRED_PROV_CREDENTIAL *CredentialBufferStartPointerIfContiguous; // rax

  CredentialBufferStartPointerIfContiguous = CGlobalStore::GetCredentialBufferStartPointerIfContiguous(a1);
  return roundUpAddress((unsigned __int64)CredentialBufferStartPointerIfContiguous + 24);
}
