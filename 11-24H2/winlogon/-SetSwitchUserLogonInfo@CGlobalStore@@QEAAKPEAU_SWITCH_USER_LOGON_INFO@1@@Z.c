/*
 * XREFs of ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140075408
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A080 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14003B270 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073B34 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 */

__int64 __fastcall CGlobalStore::SetSwitchUserLogonInfo(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO **this,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a2)
{
  unsigned int v5; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
    return 87LL;
  CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)this);
  return CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
           a2,
           *((const unsigned __int16 **)a2 + 11),
           *((const unsigned __int16 **)a2 + 13),
           *((struct _MSV1_0_INTERACTIVE_PROFILE **)a2 + 16),
           *((_QWORD *)a2 + 16),
           *((const unsigned __int16 **)a2 + 18),
           *((struct _CRED_PROV_CREDENTIAL **)a2 + 20),
           *(void **)(*((_QWORD *)a2 + 20) + 16LL),
           this + 19,
           &v5);
}
