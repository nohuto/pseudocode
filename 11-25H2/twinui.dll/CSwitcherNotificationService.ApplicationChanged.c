/*
 * XREFs of ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z
 */

__int64 __fastcall CSwitcherNotificationService::ApplicationChanged(__int64 a1, __int64 *a2, int a3)
{
  if ( a3 == 12 || a3 == 16 )
  {
    CSwitcherNotificationService::s_RemoveSwitcherFlags(a2, 3);
  }
  return 0LL;
}
