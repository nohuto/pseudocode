/*
 * XREFs of DeleteLogonSid
 * Callers:
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall DeleteLogonSid(void *a1)
{
  PVOID result; // rax

  if ( a1 )
  {
    return RtlFreeSid(a1);
  }
  return result;
}
