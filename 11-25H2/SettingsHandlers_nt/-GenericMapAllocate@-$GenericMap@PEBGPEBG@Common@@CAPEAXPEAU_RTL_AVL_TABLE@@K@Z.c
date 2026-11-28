/*
 * XREFs of ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z @ 0x1802C45E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate(
        _RTL_AVL_TABLE *a1,
        unsigned int a2)
{
  return operator new(a2);
}
