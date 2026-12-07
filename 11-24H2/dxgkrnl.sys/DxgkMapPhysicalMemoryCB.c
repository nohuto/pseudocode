/*
 * XREFs of DxgkMapPhysicalMemoryCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 */

__int64 __fastcall DxgkMapPhysicalMemoryCB(__int64 a1)
{
  __int64 v1; // rdx

  v1 = a1;
  LOBYTE(v1) = *(_BYTE *)(a1 + 8);
  return SysMmMapPhysicalObject(
           *(struct SYSMM_PHYSICAL_OBJECT **)a1,
           v1,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 24),
           1,
           (void **)(a1 + 32),
           (unsigned __int64 *)(a1 + 16),
           (unsigned __int64 *)(a1 + 24));
}
