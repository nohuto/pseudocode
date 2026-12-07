/*
 * XREFs of ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 */

unsigned __int64 __fastcall SysMmGetLogicalAddress(const struct SYSMM_LOGICAL_BLOCK *a1)
{
  return SmmGetLogicalAddress(a1);
}
