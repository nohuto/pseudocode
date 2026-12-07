/*
 * XREFs of ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     memmove
 *     ndisRssPmObjectHeaderFixup
 */

__int64 __fastcall ndisMSetRssCapabilities(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_RECEIVE_SCALE_CAPABILITIES *a2)
{
  __int64 Revision; // r8
  unsigned __int16 v5; // dx
  char v6; // r9

  *(_OWORD *)&a1->RecvScaleCapabilities.Header.Type = 0LL;
  *(_DWORD *)&a1->RecvScaleCapabilities.NumberOfIndirectionTableEntries = 0;
  Revision = a2->Header.Revision;
  v5 = 18;
  v6 = 3;
  if ( (_DWORD)Revision != 3 )
  {
    Revision = (unsigned int)(Revision - 1);
    if ( (_DWORD)Revision )
    {
      if ( (_DWORD)Revision == 1 )
      {
        v6 = 2;
      }
    }
    else
    {
      v6 = 1;
      v5 = 16;
    }
  }
  LOBYTE(Revision) = -120;
  if ( ndisRssPmObjectHeaderFixup("RecvScaleCapabilities", &a2->Header.Type, Revision, v6, v5)
    && (a1->MajorNdisVersion > 6u || a1->MajorNdisVersion == 6 && a1->MinorNdisVersion >= 0x50u) )
  {
    return 3223519276LL;
  }
  memmove(&a1->RecvScaleCapabilities, a2, a2->Header.Size);
  return 0LL;
}
