/*
 * XREFs of ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x140075568
 * Callers:
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074B48 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToULong(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // r8d

  v2 = -1;
  if ( a1 <= 0xFFFFFFFF )
    v2 = a1;
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
