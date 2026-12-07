/*
 * XREFs of PciFitBridge
 * Callers:
 *     PciConfigureBusNumbers
 * Callees:
 *     PciFindLargestBusNumberGap
 *     PciUpdateAncestorSubordinateBuses
 */

void __fastcall PciFitBridge(__int64 a1, __int64 a2)
{
  unsigned __int8 LargestBusNumberGap; // al
  RTL_BITMAP *v5; // rcx
  unsigned __int8 v6; // di
  char v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v7);
  if ( LargestBusNumberGap )
  {
    v5 = (RTL_BITMAP *)(*(_QWORD *)(a2 + 136) + 80LL);
    v6 = v7 + (LargestBusNumberGap >> 1);
    *(_BYTE *)(a2 + 1360) = v6;
    *(_BYTE *)(a2 + 1361) = v6;
    RtlSetBit(v5, v6);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a2 + 144) + 304LL), v6);
    _InterlockedOr64((volatile signed __int64 *)(a2 + 1688), 2uLL);
    if ( v6 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 296) )
    {
      PciUpdateAncestorSubordinateBuses(a1, v6);
    }
  }
}
