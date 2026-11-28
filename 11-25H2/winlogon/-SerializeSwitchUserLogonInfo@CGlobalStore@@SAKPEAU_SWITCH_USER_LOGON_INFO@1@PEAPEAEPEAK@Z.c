/*
 * XREFs of ?SerializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@PEAPEAEPEAK@Z @ 0x14007533C
 * Callers:
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009DE10 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073DB4 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 */

__int64 __fastcall CGlobalStore::SerializeSwitchUserLogonInfo(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO **a2,
        unsigned int *a3)
{
  return CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
           a1,
           *((const unsigned __int16 **)a1 + 11),
           *((const unsigned __int16 **)a1 + 13),
           *((struct _MSV1_0_INTERACTIVE_PROFILE **)a1 + 16),
           *((_QWORD *)a1 + 15),
           *((const unsigned __int16 **)a1 + 18),
           *((struct _CRED_PROV_CREDENTIAL **)a1 + 20),
           *(void **)(*((_QWORD *)a1 + 20) + 16LL),
           a2,
           a3);
}
