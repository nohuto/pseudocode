/*
 * XREFs of ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 * Callers:
 *     ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSourcePreAddWoLPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     ?ndisGetWoLPatternSize@@YAIPEAU_NDIS_PM_WOL_PATTERN@@@Z
 *     memmove
 *     WPP_RECORDER_SF_
 */

struct _NDIS_PACKET_PATTERN_ENTRY *__fastcall ndisCreateWoLPatternEntry(
        struct _NDIS_PM_WOL_PATTERN *Src,
        unsigned int a2)
{
  unsigned int WoLPatternSize; // ebp
  unsigned int v5; // edi
  struct _NDIS_PACKET_PATTERN_ENTRY *Pool2; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v7; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *result; // rax
  unsigned __int16 v9; // r9

  WoLPatternSize = ndisGetWoLPatternSize(Src);
  v5 = WoLPatternSize + 108;
  if ( WoLPatternSize + 108 < 0x130 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 59;
      goto LABEL_9;
    }
  }
  else
  {
    Pool2 = (struct _NDIS_PACKET_PATTERN_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'wpDN');
    v7 = Pool2;
    if ( Pool2 )
    {
      memmove(&Pool2->48, Src, WoLPatternSize);
      v7->Priority = v7->Pattern.MaskSize;
      result = v7;
      v7->Size = v5;
      v7->PortNumber = a2;
      return result;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 60;
LABEL_9:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        v9,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
    }
  }
  return 0LL;
}
