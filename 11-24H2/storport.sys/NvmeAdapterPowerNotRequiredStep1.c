/*
 * XREFs of NvmeAdapterPowerNotRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPowerNotRequiredStep2
 */

void __fastcall NvmeAdapterPowerNotRequiredStep1(_QWORD *a1)
{
  ++*(_QWORD *)(*(_QWORD *)(a1[20] + 24LL) + 32LL);
  *(_DWORD *)(*(_QWORD *)(a1[20] + 8LL) + 20LL) &= ~1u;
  NvmeAdapterPowerNotRequiredStep2(a1);
}
