/*
 * XREFs of ?ndisCoSendNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCoSendPacketsToNdisPackets@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 *     __security_check_cookie
 *     memset
 *     NdisMCoSendNetBufferListsComplete
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisCoSendNetBufferListsToNdisPacket(_QWORD *a1, struct _NET_BUFFER_LIST *a2, int a3)
{
  char v6; // bl
  PNET_BUFFER_LIST Alignment; // rbx
  PNET_BUFFER_LIST v8; // rax
  struct _NDIS_PACKET **v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+3Ch] [rbp-C4h]
  PNET_BUFFER_LIST NetBufferLists; // [rsp+40h] [rbp-C0h]
  _NET_BUFFER *FirstNetBuffer; // [rsp+48h] [rbp-B8h]
  unsigned int v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+54h] [rbp-ACh]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  _BYTE v17[512]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v17, 0, sizeof(v17));
  v11 = 0;
  v14 = 0;
  v9 = (struct _NDIS_PACKET **)v17;
  FirstNetBuffer = a2->FirstNetBuffer;
  v16 = a1[24];
  v10 = 64;
  NetBufferLists = a2;
  v15 = a3;
  do
  {
    v6 = ndisXlateSendNetBufferListsToPacketArray((struct _NDIS_NBLS_TO_PKT_ARRAY *)&v9, 0);
    if ( v14 )
    {
      ndisCoSendPacketsToNdisPackets(a1, v9, v14);
    }
  }
  while ( v6 );
  Alignment = NetBufferLists;
  if ( NetBufferLists )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        3u,
        0xCu,
        (LPGUID)&WPP_04789eb9d50d37f5e019db2d2af48132_Traceguids);
    }
    if ( FirstNetBuffer != Alignment->FirstNetBuffer )
    {
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
    }
    if ( Alignment )
    {
      v8 = Alignment;
      do
      {
        v8->Status = -1073741823;
        v8 = (PNET_BUFFER_LIST)v8->Link.Alignment;
      }
      while ( v8 );
      NdisMCoSendNetBufferListsComplete(a1, Alignment, a3 & 1);
    }
  }
}
