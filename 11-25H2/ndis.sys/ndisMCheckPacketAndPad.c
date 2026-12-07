/*
 * XREFs of ?ndisMCheckPacketAndPad@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendPacketsToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ndisPadShortPacket
 */

__int64 __fastcall ndisMCheckPacketAndPad(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  struct _MDL **p_Next; // rdx
  unsigned int v5; // edi
  _MDL *i; // rbx
  PVOID MappedSystemVa; // rax

  p_Next = 0LL;
  v5 = 0;
  for ( i = a2->Private.Head; i; i = i->Next )
  {
    if ( (i->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = i->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(i, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    if ( !MappedSystemVa )
    {
      return 3221225626LL;
    }
    v5 += i->ByteCount;
    p_Next = &i->Next;
  }
  if ( (a1->SendFlags & 8) != 0 && p_Next && v5 < 0x3C )
  {
    return ndisPadShortPacket((__int64)a2, p_Next, v5);
  }
  else
  {
    return 0LL;
  }
}
