/*
 * XREFs of ?GetDataPointer@CBitmapLock@@WBA@EAAJPEAIPEAPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDataPointer@CBitmapLock@@UEAAJPEAIPEAPEAE@Z
 */

__int64 __fastcall CBitmapLock::GetDataPointer(__int64 a1, unsigned int *a2, unsigned __int8 **a3)
{
  return CBitmapLock::GetDataPointer((CBitmapLock *)(a1 - 16), a2, a3);
}
