/*
 * XREFs of ?ndisMDeferredSendPackets@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDISM_SEND_PACKET_STATS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

unsigned __int8 __fastcall ndisMDeferredSendPackets(struct _NDIS_FILTER_BLOCK *a1)
{
  unsigned int v2; // r12d
  void (__fastcall *v3)(void *, _NDIS_PACKET **, unsigned int); // r13
  unsigned int v4; // r14d
  _NDIS_PACKET **v5; // r15
  _NDIS_PACKET *Lock; // rsi
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r13
  _NDIS_PACKET **v11; // rax
  struct _NDIS_STACK_RESERVED *v12; // rbx
  __int64 NdisPacketOobOffset; // rax
  unsigned __int64 *v14; // rbx
  __int64 v15; // r12
  unsigned __int64 v16; // rsi
  unsigned int v17; // r15d
  __int64 v18; // r13
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  struct _NDIS_STACK_RESERVED *v22; // rbx
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  struct _NDIS_STACK_RESERVED *v28; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-71h]
  unsigned __int64 *v30; // [rsp+38h] [rbp-69h]
  void (__fastcall *v31)(void *, _NDIS_PACKET **, unsigned int); // [rsp+40h] [rbp-61h]
  _QWORD v32[16]; // [rsp+48h] [rbp-59h] BYREF

  v28 = 0LL;
  memset(v32, 0, sizeof(v32));
  v2 = WORD1(a1->NextReturnNetBufferListsContext);
  v3 = *(void (__fastcall **)(void *, _NDIS_PACKET **, unsigned int))&a1[1].MediaDuplexStateIndicateUp;
  v29 = v2;
  v31 = v3;
  if ( (_FILTER_PAUSE_RESTART_CONTEXT **)a1->AsyncOpContext == &a1->AsyncOpContext )
  {
    a1->Lock = 0LL;
  }
  while ( a1->Lock )
  {
    if ( ((__int64)a1->HigherFilter & 0x400000) == 0 )
    {
      break;
    }
    v4 = 0;
    v5 = (_NDIS_PACKET **)v32;
    if ( !v2 )
    {
      break;
    }
    do
    {
      Lock = (_NDIS_PACKET *)a1->Lock;
      if ( !Lock )
      {
        break;
      }
      NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)a1->Lock, &v28);
      a1->Lock = 0LL;
      v7 = *(_QWORD *)&Lock->MacReserved[16];
      if ( v7 != v8 )
      {
        a1->Lock = v7 - 64;
      }
      if ( (((__int64)a1->HigherFilter & 0x4000) != 0
         || (Lock->Private.Flags & 0x80u) == 0 && ((__int64)a1->HigherFilter & 0x8800000) != 0)
        && ndisMLoopbackPacketX((struct _NDIS_MINIPORT_BLOCK *)a1, Lock) )
      {
        v9 = *(_QWORD *)&Lock->MacReserved[16];
        v10 = *(_QWORD *)v28;
        if ( *(_NDIS_PACKET **)(v9 + 8) != (_NDIS_PACKET *)&Lock->MacReserved[16]
          || (v11 = *(_NDIS_PACKET ***)&Lock->MacReserved[24], *v11 != (_NDIS_PACKET *)&Lock->MacReserved[16]) )
        {
LABEL_46:
          __fastfail(3u);
        }
        *v11 = (_NDIS_PACKET *)v9;
        *(_QWORD *)(v9 + 8) = v11;
        *(_QWORD *)&Lock->MacReserved[24] = &Lock->MacReserved[16];
        *(_QWORD *)&Lock->MacReserved[16] = &Lock->MacReserved[16];
        _InterlockedOr((volatile signed __int32 *)&a1->HigherFilter, 0x400000u);
        v12 = v28;
        *(_QWORD *)v28 = 1297040178LL;
        a1->NextIndicateReceiveNetBufferListsObject = 0LL;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
        *((_DWORD *)v12 + 2) = 0;
        if ( (a1->NblContextVerifierContext.SendNetBufferListsDummyHandlerCallsCounter & 8) != 0
          && *(void **)((char *)&Lock[1].Private.Pool + Lock->Private.NdisPacketOobOffset) )
        {
          ndisFreePaddedMdl(Lock);
        }
        NdisPacketOobOffset = Lock->Private.NdisPacketOobOffset;
        Lock->Private.NdisPacketFlags &= 0xC0u;
        if ( *(_MDL **)((char *)&Lock[1].Private.Head + NdisPacketOobOffset) )
        {
          ndisMSendCompletePacketToNetBufferLists(a1, Lock, 0);
        }
        else
        {
          (*(void (__fastcall **)(__int64, _NDIS_PACKET *))(v10 + 112))(v10, Lock);
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
      }
      else
      {
        *v5 = Lock;
        ++v4;
        Lock->Private.NdisPacketFlags |= 0x18u;
        *(unsigned int *)((char *)&Lock->Private.Count + Lock->Private.NdisPacketOobOffset) = 0;
        ++v5;
      }
    }
    while ( v4 < v2 );
    if ( !v4 )
    {
      break;
    }
    a1->NextIndicateReceiveNetBufferListsObject = 0LL;
    v14 = v32;
    v30 = v32;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
    v31(a1->FilterModuleContext, (_NDIS_PACKET **)v32, v4);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
    v15 = 0LL;
    while ( (unsigned int)v15 < v4 )
    {
      v16 = *v14;
      v17 = *(_DWORD *)(*(unsigned __int16 *)(*v14 + 42) + *v14 + 32);
      *(_BYTE *)(*v14 + 41) &= ~8u;
      if ( v17 != 259 )
      {
        if ( v17 == -1073741670 )
        {
          a1->Lock = v16;
          _InterlockedAnd((volatile signed __int32 *)&a1->HigherFilter, 0xFFBFFFFF);
          v24 = &v32[v15];
          v25 = v4 - (unsigned int)v15;
          do
          {
            v26 = *v24++;
            *(_BYTE *)(v26 + 41) &= ~0x10u;
            --v25;
          }
          while ( v25 );
          break;
        }
        if ( !v17 )
        {
          NDISM_SEND_PACKET_STATS((struct _NDIS_MINIPORT_BLOCK *)a1, (struct _NDIS_PACKET *)v16);
        }
        NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)v16, &v28);
        v18 = *(_QWORD *)v28;
        if ( (*(_QWORD *)v28 & 0xFFFFFF00LL) != 0x4D4F4300 )
        {
          v19 = (_QWORD *)(v16 + 64);
          v20 = *(_QWORD *)(v16 + 64);
          if ( *(_QWORD *)(v20 + 8) != v16 + 64 )
          {
            goto LABEL_46;
          }
          v21 = *(_QWORD **)(v16 + 72);
          if ( (_QWORD *)*v21 != v19 )
          {
            goto LABEL_46;
          }
          *v21 = v20;
          *(_QWORD *)(v20 + 8) = v21;
          *(_QWORD *)(v16 + 72) = v16 + 64;
          *v19 = v19;
          _InterlockedOr((volatile signed __int32 *)&a1->HigherFilter, 0x400000u);
          v22 = v28;
          *(_QWORD *)v28 = 1297040179LL;
          a1->NextIndicateReceiveNetBufferListsObject = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&a1->FakeStatus);
          *((_DWORD *)v22 + 2) = 0;
          if ( (a1->NblContextVerifierContext.SendNetBufferListsDummyHandlerCallsCounter & 8) != 0
            && *(_QWORD *)(*(unsigned __int16 *)(v16 + 42) + v16 + 128) )
          {
            ndisFreePaddedMdl((struct _NDIS_PACKET *)v16);
          }
          v23 = *(unsigned __int16 *)(v16 + 42);
          *(_BYTE *)(v16 + 41) &= 0xC0u;
          if ( *(_QWORD *)(v23 + v16 + 112) )
          {
            ndisMSendCompletePacketToNetBufferLists(a1, (struct _NDIS_PACKET *)v16, v17);
          }
          else
          {
            (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(v18 + 112))(v18, v16, v17);
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
          v14 = v30;
        }
      }
      v15 = (unsigned int)(v15 + 1);
      v30 = ++v14;
    }
    v2 = v29;
  }
  return 0;
}
