/*
 * XREFs of KeComplementAffinityEx2
 * Callers:
 *     <none>
 * Callees:
 *     ?KiComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 */

void __fastcall KeComplementAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  KiComplementAffinityEx(a1, a1->Size, a2);
}
