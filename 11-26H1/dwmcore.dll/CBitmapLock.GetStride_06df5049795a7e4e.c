/*
 * XREFs of ?GetStride@CBitmapLock@@WBA@EAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStride@CBitmapLock@@UEAAJPEAI@Z
 */

__int64 __fastcall CBitmapLock::GetStride(__int64 a1, unsigned int *a2)
{
  return CBitmapLock::GetStride((CBitmapLock *)(a1 - 16), a2);
}
