/*
 * XREFs of ?Release@CBitmapLock@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBitmapLock@@UEAAKXZ
 */

__int64 __fastcall CBitmapLock::Release(__int64 a1)
{
  return CBitmapLock::Release((CBitmapLock *)(a1 - 16));
}
