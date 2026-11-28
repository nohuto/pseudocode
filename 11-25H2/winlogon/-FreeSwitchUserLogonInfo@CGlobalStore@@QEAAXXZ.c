/*
 * XREFs of ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14003B270
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14003B0CC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140075678 (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A300 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009DE10 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeSwitchUserLogonInfo(CGlobalStore *this)
{
  __int64 v1; // rax
  __int64 v3; // rax
  void *v4; // rdi

  v1 = *((_QWORD *)this + 19);
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 160);
    if ( v3 )
    {
      v4 = *(void **)(v3 + 16);
      if ( v4 )
        memset(v4, 0, *(unsigned int *)(v3 + 8));
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
}
