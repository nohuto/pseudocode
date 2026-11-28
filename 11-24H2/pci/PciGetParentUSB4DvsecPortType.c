/*
 * XREFs of PciGetParentUSB4DvsecPortType @ 0x1400562D0
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x14007BE7C (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

char __fastcall PciGetParentUSB4DvsecPortType(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( !v2 || !*(_WORD *)(v2 + 936) || *(_WORD *)(v2 + 940) != 35 )
    return 0;
  *a2 = *(_DWORD *)(v2 + 952);
  return 1;
}
