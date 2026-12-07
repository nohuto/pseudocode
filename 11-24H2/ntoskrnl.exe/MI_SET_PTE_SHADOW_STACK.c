/*
 * XREFs of MI_SET_PTE_SHADOW_STACK
 * Callers:
 *     MiInitializeShadowPageTable
 *     MiRevertValidPte
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiWriteValidPteNewProtection
 */

char __fastcall MI_SET_PTE_SHADOW_STACK(unsigned __int64 a1)
{
  __int64 v2; // rax

  v2 = MI_READ_PTE_LOCK_FREE(a1);
  return MiWriteValidPteNewProtection(a1, v2 | 0x40);
}
