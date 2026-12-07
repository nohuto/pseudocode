/*
 * XREFs of IAMKeyAcquired
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IAMKeyAcquired(__int64 a1)
{
  return *(_QWORD *)(a1 + 5432) != 0LL;
}
