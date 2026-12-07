/*
 * XREFs of MI_SET_SOFTWARE_PTE_SHADOW_STACK
 * Callers:
 *     MiDuplicateCloneLeaf
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 */

__int64 __fastcall MI_SET_SOFTWARE_PTE_SHADOW_STACK(__int64 *a1)
{
  __int64 result; // rax

  result = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1) | 0x4000000;
  *a1 = result;
  return result;
}
