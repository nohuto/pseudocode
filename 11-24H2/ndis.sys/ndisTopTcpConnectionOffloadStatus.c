/*
 * XREFs of ?ndisTopTcpConnectionOffloadStatus@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callees:
 *     memmove
 */

unsigned __int8 __fastcall ndisTopTcpConnectionOffloadStatus(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_STATUS_INDICATION *a2)
{
  _NDIS_MINIPORT_OFFLOAD *Offload; // r8
  unsigned __int8 result; // al
  _BYTE *StatusBuffer; // r9
  int StatusCode; // r11d
  size_t v6; // r8

  Offload = a1->Offload;
  result = 0;
  StatusBuffer = a2->StatusBuffer;
  if ( Offload )
  {
    StatusCode = a2->StatusCode;
    if ( StatusCode == 1073872897 )
    {
      Offload->TopConnectionOffloadPaused = 1;
      return 1;
    }
    if ( StatusCode == 1073872899
      && a2->StatusBufferSize >= 0x14
      && *StatusBuffer == 0x80
      && *((_WORD *)StatusBuffer + 1) >= 0x14u
      && StatusBuffer[1] )
    {
      Offload->TopConnectionOffloadPaused = 0;
      v6 = *((unsigned __int16 *)StatusBuffer + 1);
      if ( *((unsigned __int16 *)StatusBuffer + 1) >= 0x14u )
      {
        v6 = 20LL;
      }
      memmove(&a1->Offload->TopTcpConnectionOffloadCapabilities, StatusBuffer, v6);
      return 1;
    }
  }
  return result;
}
