/*
 * XREFs of PciBusInterface_GetDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _DMA_ADAPTER *__fastcall PciBusInterface_GetDmaAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG *v3; // rbp
  __int64 v4; // rsi
  __int64 v6; // r9

  v3 = (ULONG *)a3;
  v4 = a2;
  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x27u) )
  {
    LOBYTE(a3) = *(_BYTE *)(a1 + 36) & 0x1F;
    LOBYTE(a2) = *(_BYTE *)(a1 + 32);
    v6 = *(_DWORD *)(a1 + 36) >> 5;
    LOBYTE(v6) = v6 & 7;
    if ( (unsigned __int8)VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL),
                            a2,
                            a3,
                            v6) == 0xFF )
    {
      return 0LL;
    }
  }
  if ( *(_DWORD *)(v4 + 20) == 5 )
  {
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(a1 + 32);
  }
  return IoGetDmaAdapter(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), (struct _DEVICE_DESCRIPTION *)v4, v3);
}
