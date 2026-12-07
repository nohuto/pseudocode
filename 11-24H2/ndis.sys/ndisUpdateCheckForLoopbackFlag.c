/*
 * XREFs of ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisDeQueueOpenOnMiniport@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFinishClose@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisPostSetOpenPacketFilter@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisQueueOpenOnMiniport@@_Y2PAGENPNP@@AEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSetOpenPacketFilter@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetRestorePacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     <none>
 */

void __fastcall ndisUpdateCheckForLoopbackFlag(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _X_FILTER *EthDB; // rax

  EthDB = a1->EthDB;
  if ( EthDB && EthDB->SingleActiveOpen || !a1->LoopbackOpens || a1->NumOpens <= 1u )
  {
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFBFFF);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x4000u);
  }
}
