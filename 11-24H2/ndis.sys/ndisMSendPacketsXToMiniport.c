/*
 * XREFs of ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMCheckPacketAndPad@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompleteX@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendPacketsXToMiniport(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  __int64 v4; // r13
  bool v5; // cl
  _NDIS_PACKET **v6; // r12
  unsigned int v7; // ebp
  struct _NDIS_PACKET **i; // r14
  struct _NDIS_PACKET *v9; // rdi
  unsigned int v10; // r15d
  unsigned int *p_Flags; // rsi
  bool v12; // zf
  unsigned int v13; // eax
  bool v14; // [rsp+60h] [rbp+18h]

  if ( a3 )
  {
    v4 = a3;
    v5 = 0;
    v6 = a2;
    v14 = 0;
    v7 = 0;
    for ( i = a2; ; ++i )
    {
      v9 = *i;
      v10 = 0;
      *(unsigned __int64 *)((char *)(*i)->Reserved + (*i)->Private.NdisPacketOobOffset) = 0LL;
      if ( (a1->SendFlags & 8) != 0 )
      {
        v10 = ndisMCheckPacketAndPad(a1, v9);
        if ( v10 )
        {
          goto LABEL_19;
        }
        v5 = v14;
      }
      p_Flags = &a1->Flags;
      if ( (a1->Flags & 0x4000) != 0 )
      {
        goto LABEL_10;
      }
      if ( (v9->Private.Flags & 0x80u) == 0 && (*p_Flags & 0x8800000) != 0 )
      {
        break;
      }
LABEL_11:
      if ( (v9->Private.NdisPacketFlags & 4) != 0 || v5 )
      {
LABEL_19:
        ndisMSendCompleteX(a1, v9, v10);
        if ( v7 )
        {
          a1->WSendPacketsHandler(a1->MiniportAdapterContext, v6, v7);
          v7 = 0;
          v6 = i + 1;
        }
        goto LABEL_21;
      }
      if ( (*p_Flags & 0x40) != 0 )
      {
        ndisMAllocSGList(a1, v9);
      }
      else
      {
        v12 = (a1->SendFlags & 1) == 0;
        v9->Private.NdisPacketFlags |= 0x10u;
        if ( v12 )
        {
          v13 = a1->SendHandler(a1->MiniportAdapterContext, v9, v9->Private.Flags);
          if ( v13 != 259 )
          {
            ndisMSendCompleteX(a1, v9, v13);
          }
        }
        else
        {
          ++v7;
        }
      }
LABEL_21:
      v5 = v14;
      if ( !--v4 )
      {
        if ( v7 )
        {
          a1->WSendPacketsHandler(a1->MiniportAdapterContext, v6, v7);
        }
        return;
      }
    }
    p_Flags = &a1->Flags;
LABEL_10:
    v5 = ndisMLoopbackPacketX(a1, v9);
    v14 = v5;
    goto LABEL_11;
  }
}
