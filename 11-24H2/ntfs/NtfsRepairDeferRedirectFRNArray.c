/*
 * XREFs of NtfsRepairDeferRedirectFRNArray @ 0x1400BCE0C
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairDeferRedirectFRNArray(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = (unsigned int)*a3;
  if ( (unsigned int)v3 < a2 )
  {
    result = *(_QWORD *)(a1 + 8LL * a2);
    *(_QWORD *)(a1 + 8LL * a2) = *(_QWORD *)(a1 + 8 * v3);
    *(_QWORD *)(a1 + 8LL * (unsigned int)*a3) = result;
  }
  ++*a3;
  return result;
}
