/*
 * XREFs of ?ndisMIndicatePacket@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisGetFirstBufferFromPacket
 *     NdisReleaseRWLock
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ndisMIndicatePacket(ULONG_PTR a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  unsigned int Number; // r13d
  char v4; // r12
  __int64 *v5; // r14
  unsigned int v6; // esi
  struct _NDIS_PACKET **v7; // rbx
  _NDIS_RW_LOCK_EX *v9; // rcx
  unsigned int v10; // eax
  struct _NDIS_PACKET *v11; // rbx
  __int64 v12; // rcx
  struct _NDIS_STACK_RESERVED *v13; // rsi
  char *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rax
  struct NDIS_NBL_TRACKER_HANDLE__ *v24; // rdx
  unsigned int v25; // r13d
  __int64 v26; // rax
  struct _NET_BUFFER_LIST *v27; // rcx
  int v28; // ecx
  int v29; // edx
  bool v30; // zf
  struct _NDIS_PACKET *v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // r13d
  __int64 v34; // rax
  __int64 v35; // rbx
  struct _NDIS_STACK_RESERVED *v36; // [rsp+40h] [rbp-49h] BYREF
  int v37; // [rsp+48h] [rbp-41h]
  unsigned int v38; // [rsp+4Ch] [rbp-3Dh]
  unsigned int v39; // [rsp+50h] [rbp-39h]
  __int64 v40; // [rsp+58h] [rbp-31h] BYREF
  struct _NDIS_PACKET **v41; // [rsp+60h] [rbp-29h]
  int v42; // [rsp+68h] [rbp-21h] BYREF
  __int64 v43; // [rsp+70h] [rbp-19h]
  __int64 v44; // [rsp+78h] [rbp-11h]
  __int64 v45; // [rsp+80h] [rbp-9h]
  __int64 *v46; // [rsp+88h] [rbp-1h]
  struct _MDL *v47; // [rsp+90h] [rbp+7h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+F0h] [rbp+67h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+F8h] [rbp+6Fh]
  unsigned int v50; // [rsp+100h] [rbp+77h]
  unsigned int v51; // [rsp+108h] [rbp+7Fh] BYREF

  v50 = a3;
  BugCheckParameter4 = (ULONG_PTR)a2;
  Number = KeGetPcr()->Prcb.Number;
  v4 = 0;
  v5 = *(__int64 **)(a1 + 400);
  *(_WORD *)&LockState.OldIrql = 0;
  v6 = a3;
  LockState.Flags = 0;
  v7 = a2;
  v9 = (_NDIS_RW_LOCK_EX *)v5[36];
  v41 = a2;
  v46 = v5;
  v36 = 0LL;
  v40 = 0LL;
  v51 = 0;
  v37 = 0;
  v39 = Number;
  NdisAcquireRWLockRead(v9, &LockState, 0);
  v10 = 0;
  while ( 1 )
  {
    v38 = v10;
    if ( v10 >= v6 )
    {
      break;
    }
    v11 = *v7;
    ++*(_DWORD *)&v11[-1].ProtocolReserved[4];
    NDIS_STACK_RESERVED_FROM_PACKET(v11, &v36);
    v13 = v36;
    if ( *((_DWORD *)v36 + 2) )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        *(_QWORD *)(a1 + 3856),
        "Indicating packet not owned by it");
      KeBugCheckEx(0x7Cu, 0x12uLL, a1, (ULONG_PTR)v11, BugCheckParameter4);
    }
    v14 = (char *)v11 + v11->Private.NdisPacketOobOffset;
    NdisGetFirstBufferFromPacket(v12, &v47, &v40, &v42, &v51);
    if ( (v11->Private.Flags & 0x20000) == 0 && (v11->Private.NdisPacketFlags & 2) == 0 )
    {
      v15 = *(_QWORD *)(a1 + 3152);
      if ( v15 )
      {
        v13 = v36;
        v16 = 112LL * KeGetPcr()->Prcb.Number;
        ++*(_QWORD *)(v15 + v16 + 32);
      }
      v17 = *(_QWORD *)(a1 + 3152);
      if ( v17 )
      {
        v13 = v36;
        v18 = v51;
        v19 = (_QWORD *)(v17 + 112LL * KeGetPcr()->Prcb.Number);
        v19[1] += v51;
        *v19 += v18;
      }
    }
    v11->Private.Flags &= ~0x20000u;
    *((_DWORD *)v13 + 2) = -1;
    *((_DWORD *)v13 + 3) = 0;
    *(_QWORD *)v13 = a1;
    v11->Private.ValidCounts = 0;
    if ( *((_DWORD *)v14 + 8) == -1073741670 || (*(_DWORD *)(a1 + 124) & 0x800) != 0 )
    {
      v20 = 1LL;
      v4 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x8000) == 0 )
      {
        *((_DWORD *)v14 + 8) = 0;
      }
      v13 = v36;
      v20 = 1LL;
    }
    v21 = *v5;
    if ( v21 )
    {
      v22 = Number << 12;
      v45 = v22;
      do
      {
        v23 = *(_QWORD *)(v21 + 424);
        ++v37;
        v44 = v23;
        *(_BYTE *)(v22 + *(_QWORD *)(v21 + 720)) = 1;
        v24 = *(struct NDIS_NBL_TRACKER_HANDLE__ **)(a1 + 1600);
        v25 = *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset);
        v26 = *((_QWORD *)v24 + KeGetPcr()->Prcb.Number);
        v43 = v26;
        LODWORD(v26) = KeGetPcr()->Prcb.Number;
        *((_QWORD *)v24 + v26) = v11;
        if ( v4 || !*(_QWORD *)(v21 + 160) )
        {
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = -1073741670;
          (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *))(v21 + 128))(*(_QWORD *)(v21 + 32), v11);
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = v25;
        }
        else
        {
          v27 = *(struct _NET_BUFFER_LIST **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset);
          if ( v27 && v25 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(v27, v24, *(_QWORD *)(v21 + 584));
          }
          *((_DWORD *)v13 + 3) += (*(__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64))(v21 + 160))(
                                    *(_QWORD *)(v21 + 32),
                                    v11,
                                    v20);
        }
        v20 = 1LL;
        if ( *((int *)v13 + 3) > 0 && (*(_DWORD *)(v21 + 224) & 8) == 0 )
        {
          v4 = 1;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 1600) + 8LL * KeGetPcr()->Prcb.Number) = v43;
        v22 = v45;
        v21 = v44;
      }
      while ( v44 );
      v13 = v36;
      Number = v39;
    }
    v28 = *((_DWORD *)v13 + 3);
    v4 = 0;
    if ( v28 )
    {
      v29 = v28 + _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, v28 + 1) + 1;
      v30 = v29 == 0;
      if ( v29 > 0 )
      {
        if ( (*(_DWORD *)(a1 + 120) & 0x40000) == 0 )
        {
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = 259;
        }
        v30 = v29 == 0;
      }
      if ( !v30 )
      {
        if ( (*(_DWORD *)(a1 + 120) & 0x8000) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(a1 + 1828), 1u);
        }
        goto LABEL_52;
      }
    }
    else
    {
      *((_DWORD *)v13 + 2) = 0;
    }
    --*(_DWORD *)&v11[-1].ProtocolReserved[4];
    if ( *((_DWORD *)v14 + 8) == -1073741670 )
    {
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x40000) != 0 )
    {
      *(_QWORD *)v36 = 0LL;
      *((_DWORD *)v14 + 8) = 259;
      if ( (v11[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v11[-1].ProtocolReserved[4] == -1 )
      {
        goto LABEL_49;
      }
      v31 = v11;
      if ( *(_MDL **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset) )
      {
        goto LABEL_44;
      }
      (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64))(*(_QWORD *)(a1 + 3760) + 224LL))(
        *(_QWORD *)(a1 + 24),
        v11,
        1LL);
    }
    else
    {
      if ( *(_MDL **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset) )
      {
        *(_QWORD *)v36 = 0LL;
        *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = 259;
        if ( (v11[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v11[-1].ProtocolReserved[4] != -1 )
        {
          v31 = v11;
LABEL_44:
          ndisReturnPacketToNetBufferList((char *)a1, v31);
          goto LABEL_52;
        }
LABEL_49:
        NDIS_FREE_XFER_DATA_PACKET(v11);
        goto LABEL_52;
      }
      *((_DWORD *)v14 + 8) = 0;
    }
LABEL_52:
    v5 = v46;
    v10 = v38 + 1;
    v6 = v50;
    v7 = ++v41;
  }
  if ( v37 )
  {
    v32 = *v5;
    if ( *v5 )
    {
      v33 = Number << 12;
      do
      {
        v34 = *(_QWORD *)(v32 + 720);
        v35 = *(_QWORD *)(v32 + 424);
        if ( *(_BYTE *)(v34 + v33) )
        {
          *(_BYTE *)(v34 + v33) = 0;
          (*(void (__fastcall **)(_QWORD))(v32 + 136))(*(_QWORD *)(v32 + 32));
        }
        v32 = v35;
      }
      while ( v35 );
    }
  }
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)v5[36], &LockState);
}
