/*
 * XREFs of NdisReturnPackets
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisReturnPacketToMiniport@@YAXPEAXPEAU_NDIS_PACKET@@@Z
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall NdisReturnPackets(struct _NDIS_PACKET **a1, unsigned int a2)
{
  __int64 v3; // rsi
  KIRQL v4; // bl
  struct _NDIS_PACKET *v5; // r11
  struct _NDIS_PACKET *v6; // r11
  struct _NDIS_MINIPORT_BLOCK *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // r10
  struct _NDIS_PACKET *v10; // r11
  struct _NDIS_STACK_RESERVED *v11; // [rsp+50h] [rbp+18h] BYREF
  struct _NDIS_STACK_RESERVED *v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  v4 = KfRaiseIrql(2u);
  if ( (_DWORD)v3 )
  {
    do
    {
      v5 = *a1;
      v11 = 0LL;
      NDIS_STACK_RESERVED_FROM_PACKET(v5, &v11);
      v7 = *(struct _NDIS_MINIPORT_BLOCK **)v11;
      v8 = *(__int64 *)((char *)&v6[1].Private.Head + v6->Private.NdisPacketOobOffset);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
      {
        if ( v8 )
        {
          v12 = 0LL;
          NDIS_STACK_RESERVED_FROM_PACKET(v6, &v12);
          *(_QWORD *)v12 = 0LL;
          --*(_DWORD *)&v10[-1].ProtocolReserved[4];
          if ( (*(_DWORD *)(v9 + 120) & 0x8000) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 1828));
          }
          ndisReturnPacketToNetBufferList((char *)v9, v10);
        }
        else
        {
          ndisReturnPacketToMiniport(v7, v6);
        }
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  if ( v4 != 2 )
  {
    KeLowerIrql(v4);
  }
}
