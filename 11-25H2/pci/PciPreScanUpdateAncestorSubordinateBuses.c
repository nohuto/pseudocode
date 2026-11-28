/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x140063960
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x140084430 (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x140015DA8 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1400543C4 (PciExtendBusNumberRange.c)
 */

void __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rbx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v2 = (unsigned __int8)a2;
    v4 = a1;
    do
    {
      if ( !*(_QWORD *)(v4 + 144) || v2 <= (unsigned __int8)*(_DWORD *)(v4 + 296) )
        break;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LODWORD(v6) = v2 | *(_DWORD *)(v4 + 292) & 0xFFFF00;
        LODWORD(v5) = *(_DWORD *)(v4 + 292);
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(a1 + 880),
          a2,
          4u,
          0x1Au,
          (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
          v5,
          v4,
          v6);
      }
      PciExtendBusNumberRange(*(_QWORD *)(v4 + 144), v2);
      v4 = *(_QWORD *)(v4 + 104);
    }
    while ( v4 );
  }
}
