/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800D7F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((__int64)this - 88, (__int64 *)a2, 1, 1u);
}
