/*
 * XREFs of PcipArbiterTraceDumpPdoBdf
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 * Callees:
 *     PciArbiterTrace
 */

char __fastcall PcipArbiterTraceDumpPdoBdf(__int64 a1, const char *a2, _QWORD *a3)
{
  _DWORD *v3; // r9

  v3 = (_DWORD *)a3[8];
  if ( !v3 )
  {
    return PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [missing device extension]", a3);
  }
  if ( *v3 == 1147757392 )
  {
    return PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [%02x.%02x.%02x]", a3, v3[8], v3[9] & 0x1F, (v3[9] >> 5) & 7);
  }
  return PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [not PCI device extension]", a3);
}
