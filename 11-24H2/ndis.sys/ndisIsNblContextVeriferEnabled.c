/*
 * XREFs of ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 * Callers:
 *     ?ndisFakeFilterReceiveHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisFakeFilterSendHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMCoIndicateReceiveNetBufferListsToNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     NdisSetOptionalHandlers
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsNblContextVeriferEnabled(struct _NDIS_OBJECT_HEADER *a1)
{
  int v1; // eax

  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 || !a1 )
  {
    goto LABEL_2;
  }
  switch ( a1->Type )
  {
    case 5u:
      LOBYTE(v1) = (*(_DWORD *)&a1[14] & 0x400) != 0;
      return v1;
    case 0x11u:
      LOBYTE(v1) = (*(_DWORD *)&a1[922] & 0x1000) != 0;
      return v1;
    case 0x12u:
      return *(_DWORD *)&a1[56] >> 31;
    default:
LABEL_2:
      LOBYTE(v1) = 0;
      break;
  }
  return v1;
}
