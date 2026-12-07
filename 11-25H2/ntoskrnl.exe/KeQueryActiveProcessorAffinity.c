/*
 * XREFs of KeQueryActiveProcessorAffinity
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 */

__int64 __fastcall KeQueryActiveProcessorAffinity(struct _KAFFINITY_EX *a1)
{
  a1->Reserved = 0;
  *(_DWORD *)&a1->Count = 1310721;
  memset_0(&a1->8, 0, 0xA0uLL);
  KiCopyAffinityEx(a1, a1->Size, (struct _KAFFINITY_EX *)&KeActiveProcessors);
  return (unsigned int)KeNumberProcessors_0;
}
