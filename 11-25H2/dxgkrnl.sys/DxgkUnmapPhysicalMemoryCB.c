/*
 * XREFs of DxgkUnmapPhysicalMemoryCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 */

void __fastcall DxgkUnmapPhysicalMemoryCB(__int64 a1)
{
  SysMmUnmapPhysicalObject(*(_MDL ***)a1, *(PVOID *)(a1 + 8), *(_QWORD *)(a1 + 16));
}
