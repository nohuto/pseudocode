/*
 * XREFs of PciFitBridge @ 0x14005451C
 * Callers:
 *     PciConfigureBusNumbers @ 0x1400788BC (PciConfigureBusNumbers.c)
 * Callees:
 *     PciFindLargestBusNumberGap @ 0x140054488 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1400545D8 (PciUpdateAncestorSubordinateBuses.c)
 */

ULONG __fastcall PciFitBridge(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  _RTL_BITMAP *v5; // rcx
  unsigned __int8 v6; // di
  __int64 v7; // rdx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  result = PciFindLargestBusNumberGap(a1, &v8);
  if ( (_BYTE)result )
  {
    v5 = (_RTL_BITMAP *)(*(_QWORD *)(a2 + 136) + 80LL);
    v6 = v8 + ((unsigned __int8)result >> 1);
    *(_BYTE *)(a2 + 1360) = v6;
    *(_BYTE *)(a2 + 1361) = v6;
    RtlSetBit(v5, v6);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a2 + 144) + 304LL), v6);
    _InterlockedOr64((volatile signed __int64 *)(a2 + 1688), 2uLL);
    result = *(_DWORD *)(a1 + 296);
    if ( v6 > (unsigned int)(unsigned __int8)result )
    {
      LOBYTE(v7) = v6;
      return PciUpdateAncestorSubordinateBuses(a1, v7);
    }
  }
  return result;
}
