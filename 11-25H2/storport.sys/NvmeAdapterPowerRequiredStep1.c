/*
 * XREFs of NvmeAdapterPowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPowerRequiredStep2
 */

void __fastcall NvmeAdapterPowerRequiredStep1(_QWORD *a1)
{
  ++*(_QWORD *)(*(_QWORD *)(a1[20] + 24LL) + 24LL);
  *(_DWORD *)(*(_QWORD *)(a1[20] + 8LL) + 20LL) |= 1u;
  NvmeAdapterPowerRequiredStep2(a1);
}
