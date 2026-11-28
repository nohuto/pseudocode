/*
 * XREFs of PciUpdateAncestorSubordinateBuses @ 0x1400545D8
 * Callers:
 *     PciCaptureBusNumbers @ 0x1400542EC (PciCaptureBusNumbers.c)
 *     PciFitBridge @ 0x14005451C (PciFitBridge.c)
 * Callees:
 *     PciExtendBusNumberRange @ 0x1400543C4 (PciExtendBusNumberRange.c)
 */

void __fastcall PciUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
        break;
      if ( v2 <= (unsigned __int8)*(_DWORD *)(v3 + 296) )
        break;
      PciExtendBusNumberRange(v4, v2);
      v3 = *(_QWORD *)(v3 + 104);
    }
    while ( v3 );
  }
}
