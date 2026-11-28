/*
 * XREFs of DeleteLogonSid @ 0x1400400C4
 * Callers:
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003B2D8 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009ABC4 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall DeleteLogonSid(void *a1)
{
  PVOID result; // rax

  if ( a1 )
    return RtlFreeSid(a1);
  return result;
}
