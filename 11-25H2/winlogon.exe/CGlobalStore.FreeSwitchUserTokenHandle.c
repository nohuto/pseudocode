/*
 * XREFs of ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeSwitchUserTokenHandle(CGlobalStore *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 20) = 0LL;
  }
}
