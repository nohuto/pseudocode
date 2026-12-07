/*
 * XREFs of ?ndisMSend@@YAHPEAXPEAU_NDIS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMSendPackets@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 */

__int64 __fastcall ndisMSend(_QWORD *a1, struct _NDIS_PACKET *a2)
{
  struct _NDIS_PACKET *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  ndisMSendPackets(a1, &v3, 1u);
  return 259LL;
}
