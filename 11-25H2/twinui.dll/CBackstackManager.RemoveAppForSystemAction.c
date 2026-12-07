/*
 * XREFs of ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z
 */

__int64 __fastcall CBackstackManager::RemoveAppForSystemAction(
        CBackstackManager *this,
        struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((__int64)this - 88, (__int64 *)a2, 1, 2u);
}
