/*
 * XREFs of SHAlloc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__stdcall SHAlloc(SIZE_T cb)
{
  return __imp_SHAlloc(cb);
}
