/*
 * XREFs of _free_base
 * Callers:
 *     __dyn_tls_dtor
 *     __tlregdtor
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free_base(void *Block)
{
  _o__free_base(Block);
}
