/*
 * XREFs of ?ndisCompareWoLPatterns@@YAEPEAU_NDIS_PM_WOL_PATTERN@@0@Z
 * Callers:
 *     ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSourcePreAddWoLPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     memcmp
 */

bool __fastcall ndisCompareWoLPatterns(struct _NDIS_PM_WOL_PATTERN *a1, struct _NDIS_PM_WOL_PATTERN *a2)
{
  _NDIS_PM_WOL_PACKET WoLPacketType; // eax
  char v3; // si
  size_t MaskSize; // rax
  __int32 v8; // eax
  __int32 v9; // eax
  __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int PatternSize; // ebp

  WoLPacketType = a1->WoLPacketType;
  v3 = 0;
  if ( WoLPacketType == a2->WoLPacketType )
  {
    if ( WoLPacketType == NdisPMWoLPacketBitmapPattern )
    {
      MaskSize = a1->WoLPattern.WoLBitMapPattern.MaskSize;
      if ( (_DWORD)MaskSize == a2->WoLPattern.WoLBitMapPattern.MaskSize )
      {
        PatternSize = a1->WoLPattern.WoLBitMapPattern.PatternSize;
        if ( PatternSize == a2->WoLPattern.WoLBitMapPattern.PatternSize
          && !memcmp(
                &a1->Header.Type + a1->WoLPattern.WoLBitMapPattern.MaskOffset,
                &a2->Header.Type + a2->WoLPattern.WoLBitMapPattern.MaskOffset,
                MaskSize) )
        {
          return memcmp(
                   &a1->Header.Type + a1->WoLPattern.WoLBitMapPattern.PatternOffset,
                   &a2->Header.Type + a2->WoLPattern.WoLBitMapPattern.PatternOffset,
                   PatternSize) == 0;
        }
      }
    }
    else
    {
      v8 = WoLPacketType - 2;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( !v10 )
          {
            return memcmp(&a1->WoLPattern, &a2->WoLPattern, 0x28uLL) == 0;
          }
          if ( v10 == 1 )
          {
            return a1->WoLPattern.IPv4TcpSynParameters.Flags == a2->WoLPattern.IPv4TcpSynParameters.Flags;
          }
          return v3;
        }
        v11 = *(_QWORD *)&a1->WoLPattern.IPv4TcpSynParameters.Flags
            - *(_QWORD *)&a2->WoLPattern.IPv4TcpSynParameters.Flags;
        if ( !v11 )
        {
          v11 = *(_QWORD *)&a1->WoLPattern.WoLBitMapPattern.MaskSize
              - *(_QWORD *)&a2->WoLPattern.WoLBitMapPattern.MaskSize;
        }
        if ( v11 )
        {
          return v3;
        }
      }
      return 1;
    }
    return v3;
  }
  return 0;
}
