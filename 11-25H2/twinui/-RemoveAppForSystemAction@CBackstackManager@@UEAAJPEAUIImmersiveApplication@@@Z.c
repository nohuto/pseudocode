/*
 * XREFs of ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180173DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveAppForSystemAction(
        CBackstackManager *this,
        struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((__int64)this - 88, (__int64 *)a2, 1, 2u);
}
