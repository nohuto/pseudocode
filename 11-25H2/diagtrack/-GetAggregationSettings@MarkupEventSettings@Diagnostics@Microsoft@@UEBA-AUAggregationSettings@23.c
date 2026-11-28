/*
 * XREFs of ?GetAggregationSettings@MarkupEventSettings@Diagnostics@Microsoft@@UEBA?AUAggregationSettings@23@XZ @ 0x180142A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::MarkupEventSettings::GetAggregationSettings(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 56);
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a2 + 8) = v2;
  return a2;
}
