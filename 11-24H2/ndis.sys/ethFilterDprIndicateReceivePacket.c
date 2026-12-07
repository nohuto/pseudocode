/*
 * XREFs of ?ethFilterDprIndicateReceivePacket@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ethFilterReceivePacketStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAEK@Z
 *     ?ethFindMulticast@@YAEIPEAU_ETH_MULTICAST_WRAPPER@@PEAY05EQEAE@Z
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ethFilterDprIndicateReceivePacket(char *a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  unsigned int Number; // r12d
  __int64 *v4; // r14
  unsigned int v5; // r13d
  int v6; // r15d
  struct _NDIS_PACKET **v7; // rbx
  int v9; // r8d
  _NDIS_RW_LOCK_EX *v10; // rcx
  _MDL *v11; // r8
  unsigned int v12; // eax
  struct _NDIS_PACKET *v13; // rbx
  int v14; // r10d
  _MDL *Head; // rdi
  char *v16; // rdx
  char *MappedSystemVa; // r11
  char *v18; // rax
  struct _MDL *Next; // rcx
  __int64 ByteCount; // r9
  struct _NDIS_STACK_RESERVED *v21; // rcx
  __int64 v22; // rdi
  int v23; // r10d
  _QWORD *v24; // r14
  struct NDIS_NBL_TRACKER_HANDLE__ *v25; // rdx
  unsigned int v26; // r12d
  __int64 v27; // rax
  __int64 v28; // r13
  struct _NDIS_STACK_RESERVED *v29; // r15
  struct _NET_BUFFER_LIST *v30; // rcx
  __int64 v31; // r8
  _QWORD *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // r15d
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // r13
  struct NDIS_NBL_TRACKER_HANDLE__ *v39; // rdx
  unsigned int v40; // r14d
  __int64 v41; // rax
  __int64 v42; // r12
  struct _NET_BUFFER_LIST *v43; // rcx
  __int16 v44; // ax
  struct _NDIS_STACK_RESERVED *v45; // rdx
  int v46; // eax
  int v47; // edx
  __int64 v48; // r8
  _QWORD *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdi
  __int64 v57; // r13
  int v58; // r14d
  unsigned __int8 Multicast; // al
  int v60; // r14d
  struct NDIS_NBL_TRACKER_HANDLE__ *v61; // rdx
  unsigned int v62; // r15d
  __int64 v63; // rax
  __int64 v64; // r12
  struct _NET_BUFFER_LIST *v65; // rcx
  __int16 v66; // ax
  struct _NDIS_STACK_RESERVED *v67; // rdx
  char *v68; // r8
  char v69; // al
  int v70; // edx
  signed __int32 v71; // ecx
  bool v72; // zf
  char *v73; // rcx
  struct _NDIS_PACKET *v74; // rdx
  __int64 v75; // rcx
  unsigned int v76; // r12d
  __int64 v77; // rax
  __int64 v78; // rbx
  unsigned __int8 v79[4]; // [rsp+40h] [rbp-39h]
  int v80; // [rsp+44h] [rbp-35h]
  struct _NDIS_STACK_RESERVED *v81; // [rsp+48h] [rbp-31h]
  int v82; // [rsp+48h] [rbp-31h]
  struct _NDIS_STACK_RESERVED *v83; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v84; // [rsp+58h] [rbp-21h]
  unsigned int v85; // [rsp+5Ch] [rbp-1Dh]
  char *v86; // [rsp+60h] [rbp-19h]
  __int64 *v87; // [rsp+68h] [rbp-11h]
  struct _NDIS_STACK_RESERVED *v88; // [rsp+70h] [rbp-9h]
  char *v89; // [rsp+78h] [rbp-1h]
  struct _NDIS_PACKET **v90; // [rsp+80h] [rbp+7h]
  _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+67h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+E8h] [rbp+6Fh]
  unsigned int v93; // [rsp+F0h] [rbp+77h]
  int v94; // [rsp+F8h] [rbp+7Fh]

  v93 = a3;
  BugCheckParameter4 = (ULONG_PTR)a2;
  Number = KeGetPcr()->Prcb.Number;
  v4 = (__int64 *)*((_QWORD *)a1 + 50);
  v5 = a3;
  *(_WORD *)&LockState.LockState = 0;
  v6 = 0;
  v83 = 0LL;
  v7 = a2;
  v80 = 0;
  v9 = *((_DWORD *)a1 + 31);
  v90 = a2;
  LockState.OldIrql = 2;
  v10 = (_NDIS_RW_LOCK_EX *)v4[36];
  v87 = v4;
  v84 = Number;
  NdisAcquireRWLockRead(v10, &LockState, v9 < 0);
  LOBYTE(v11) = 0;
  v12 = 0;
  while ( 1 )
  {
    v85 = v12;
    if ( v12 >= v5 )
    {
      break;
    }
    v13 = *v7;
    if ( *(_DWORD *)&v13[-1].ProtocolReserved[4] != -1 && (*((_DWORD *)a1 + 30) & 0x8000) == 0 )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        *((_QWORD *)a1 + 482),
        "Indicating packet not owned by it");
      KeBugCheckEx(0x7Cu, 5uLL, (ULONG_PTR)a1, (ULONG_PTR)v13, BugCheckParameter4);
    }
    ++*(_DWORD *)&v13[-1].ProtocolReserved[4];
    NDIS_STACK_RESERVED_FROM_PACKET(v13, &v83);
    Head = v13->Private.Head;
    v16 = (char *)v13 + v13->Private.NdisPacketOobOffset;
    v89 = v16;
    if ( (Head->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)Head->MappedSystemVa;
      v86 = MappedSystemVa;
    }
    else
    {
      v18 = (char *)MmMapLockedPages(Head, 0);
      v16 = v89;
      MappedSystemVa = v18;
      v86 = v18;
    }
    Next = Head->Next;
    v11 = 0LL;
    ByteCount = Head->ByteCount;
    *(_DWORD *)v79 = Head->ByteCount;
    if ( Head->Next )
    {
      do
      {
        ByteCount = (unsigned int)(Next->ByteCount + ByteCount);
        Next = Next->Next;
      }
      while ( Next );
      *(_DWORD *)v79 = ByteCount;
    }
    v21 = v83;
    *((_DWORD *)v83 + 2) = -1;
    *((_DWORD *)v21 + 3) = 0;
    *(_QWORD *)v21 = a1;
    v13->Private.ValidCounts = 0;
    if ( *((_DWORD *)v16 + 8) == -1073741670 || (*((_DWORD *)a1 + 31) & 0x800) != 0 )
    {
      LOBYTE(v14) = 1;
    }
    else
    {
      if ( (*((_DWORD *)a1 + 30) & 0x8000) == 0 )
      {
        *((_DWORD *)v16 + 8) = 0;
      }
      LOBYTE(v14) = 0;
    }
    v22 = v4[41];
    v94 = v14;
    if ( !v22 || *(_DWORD *)(v22 + 608) >= 6u )
    {
      if ( (unsigned int)ByteCount < 0xE )
      {
        v47 = 32;
        v82 = 32;
      }
      else
      {
        if ( (*MappedSystemVa & 1) == 0 )
        {
          if ( (v13->Private.Flags & 0x20000) == 0 && (v13->Private.NdisPacketFlags & 2) == 0 )
          {
            v31 = *((_QWORD *)a1 + 394);
            if ( v31 )
            {
              v32 = (_QWORD *)(v31 + 112LL * KeGetPcr()->Prcb.Number);
              v32[1] += (unsigned int)ByteCount;
              *v32 += (unsigned int)ByteCount;
            }
            v33 = *((_QWORD *)a1 + 394);
            v11 = 0LL;
            if ( v33 )
            {
              v34 = 112LL * KeGetPcr()->Prcb.Number;
              ++*(_QWORD *)(v33 + v34 + 32);
            }
          }
          v13->Private.Flags &= ~0x20000u;
          v35 = 0;
          if ( (v4[38] & 0xA4) != 0
            && (*(_DWORD *)((char *)v4 + 338) != *(_DWORD *)(MappedSystemVa + 2)
             || *((_WORD *)v4 + 168) != *(_WORD *)MappedSystemVa) )
          {
            v35 = 1;
          }
          v36 = *v4;
          if ( !*v4 )
          {
            goto LABEL_123;
          }
          v81 = v83;
          while ( 2 )
          {
            v37 = *(_DWORD *)(v36 + 432);
            v38 = *(_QWORD *)(v36 + 424);
            if ( (v37 & 0xA0) != 0 )
            {
              LOBYTE(v11) = 1;
              goto LABEL_55;
            }
            if ( !v35 && (v37 & 1) != 0 )
            {
LABEL_55:
              if ( (v13->Private.Flags & 0x80u) == 0
                || *(_QWORD *)&v13->MacReserved[v13->Private.NdisPacketOobOffset + 24] != v36 )
              {
                ++v80;
                *(_BYTE *)((Number << 12) + *(_QWORD *)(v36 + 720)) = 1;
                v39 = (struct NDIS_NBL_TRACKER_HANDLE__ *)*((_QWORD *)a1 + 200);
                v40 = *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset);
                v41 = KeGetPcr()->Prcb.Number;
                v42 = *((_QWORD *)v39 + v41);
                *((_QWORD *)v39 + v41) = v13;
                if ( (_BYTE)v14 || !*(_QWORD *)(v36 + 160) || (_BYTE)v11 && !v87[41] )
                {
                  *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = -1073741670;
                  (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, char *, __int64, char *, ULONG, _DWORD))(v36 + 128))(
                    *(_QWORD *)(v36 + 32),
                    v13,
                    MappedSystemVa,
                    14LL,
                    MappedSystemVa + 14,
                    v13->Private.Head->ByteCount - 14,
                    ByteCount - 14);
                  v45 = v81;
                  *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = v40;
                }
                else
                {
                  v43 = *(struct _NET_BUFFER_LIST **)((char *)&v13[1].Private.Head + v13->Private.NdisPacketOobOffset);
                  if ( v43 && v40 == -1073741670 )
                  {
                    ndisNblTrackerTransferOwnershipSingleNbl(v43, v39, *(_QWORD *)(v36 + 584));
                  }
                  v44 = (*(__int64 (__fastcall **)(_QWORD, struct _NDIS_PACKET *))(v36 + 160))(
                          *(_QWORD *)(v36 + 32),
                          v13);
                  v45 = v81;
                  *((_DWORD *)v81 + 3) += v44;
                }
                v11 = 0LL;
                if ( *((int *)v45 + 3) > 0 )
                {
                  v46 = (unsigned __int8)v94;
                  if ( (*(_DWORD *)(v36 + 224) & 8) == 0 )
                  {
                    v46 = 1;
                  }
                  v94 = v46;
                }
                MappedSystemVa = v86;
                LODWORD(ByteCount) = *(_DWORD *)v79;
                *(_QWORD *)(*((_QWORD *)a1 + 200) + 8LL * KeGetPcr()->Prcb.Number) = v42;
                Number = v84;
LABEL_72:
                LOBYTE(v14) = v94;
                v36 = v38;
                if ( !v38 )
                {
                  goto LABEL_123;
                }
                continue;
              }
            }
            break;
          }
          v11 = 0LL;
          goto LABEL_72;
        }
        if ( *MappedSystemVa == -1
          && MappedSystemVa[1] == -1
          && MappedSystemVa[2] == -1
          && MappedSystemVa[3] == -1
          && MappedSystemVa[4] == -1
          && MappedSystemVa[5] == -1 )
        {
          v47 = 8;
          v82 = 8;
          if ( (v13->Private.Flags & 0x20000) == 0 && (v13->Private.NdisPacketFlags & 2) == 0 )
          {
            v48 = *((_QWORD *)a1 + 394);
            if ( v48 )
            {
              v49 = (_QWORD *)(v48 + 112LL * KeGetPcr()->Prcb.Number);
              v49[2] += (unsigned int)ByteCount;
              *v49 += (unsigned int)ByteCount;
            }
            v50 = *((_QWORD *)a1 + 394);
            v11 = 0LL;
            if ( v50 )
            {
              v51 = 112LL * KeGetPcr()->Prcb.Number;
              ++*(_QWORD *)(v50 + v51 + 48);
            }
            goto LABEL_92;
          }
        }
        else
        {
          v47 = 2;
          v82 = 2;
          if ( (v13->Private.Flags & 0x20000) == 0 && (v13->Private.NdisPacketFlags & 2) == 0 )
          {
            v52 = *((_QWORD *)a1 + 394);
            if ( v52 )
            {
              v53 = (_QWORD *)(v52 + 112LL * KeGetPcr()->Prcb.Number);
              v53[3] += (unsigned int)ByteCount;
              *v53 += (unsigned int)ByteCount;
            }
            v54 = *((_QWORD *)a1 + 394);
            v11 = 0LL;
            if ( v54 )
            {
              v55 = 112LL * KeGetPcr()->Prcb.Number;
              ++*(_QWORD *)(v54 + v55 + 40);
            }
LABEL_92:
            v47 = v82;
          }
        }
        v13->Private.Flags &= ~0x20000u;
      }
      v56 = *v4;
      if ( !*v4 )
      {
        goto LABEL_123;
      }
      v88 = v83;
      while ( 2 )
      {
        v57 = *(_QWORD *)(v56 + 424);
        if ( (v13->Private.Flags & 0x80u) != 0
          && *(_QWORD *)&v13->MacReserved[v13->Private.NdisPacketOobOffset + 24] == v56 )
        {
LABEL_122:
          MappedSystemVa = v86;
          v56 = v57;
          if ( !v57 )
          {
            goto LABEL_123;
          }
          continue;
        }
        break;
      }
      v58 = *(_DWORD *)(v56 + 432);
      if ( (v58 & 0xA0) != 0 )
      {
LABEL_107:
        v60 = v58 & 0xA0;
        v80 = v6 + 1;
        *(_BYTE *)((Number << 12) + *(_QWORD *)(v56 + 720)) = 1;
        v61 = (struct NDIS_NBL_TRACKER_HANDLE__ *)*((_QWORD *)a1 + 200);
        v62 = *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset);
        v63 = KeGetPcr()->Prcb.Number;
        v64 = *((_QWORD *)v61 + v63);
        *((_QWORD *)v61 + v63) = v13;
        if ( (_BYTE)v94 != (_BYTE)v11 || *(_MDL **)(v56 + 160) == v11 || v60 && (_MDL *)v87[41] == v11 )
        {
          v68 = v86;
          *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = -1073741670;
          (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, char *, __int64, char *, ULONG, _DWORD))(v56 + 128))(
            *(_QWORD *)(v56 + 32),
            v13,
            v68,
            14LL,
            v68 + 14,
            v13->Private.Head->ByteCount - 14,
            ByteCount - 14);
          v67 = v88;
          *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = v62;
        }
        else
        {
          v65 = *(struct _NET_BUFFER_LIST **)((char *)&v13[1].Private.Head + v13->Private.NdisPacketOobOffset);
          if ( v65 && v62 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(v65, v61, *(_QWORD *)(v56 + 584));
          }
          v66 = (*(__int64 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, _MDL *, __int64))(v56 + 160))(
                  *(_QWORD *)(v56 + 32),
                  v13,
                  v11,
                  ByteCount);
          v67 = v88;
          *((_DWORD *)v88 + 3) += v66;
        }
        v11 = 0LL;
        if ( *((int *)v67 + 3) > 0 )
        {
          v69 = v94;
          if ( (*(_DWORD *)(v56 + 224) & 8) == 0 )
          {
            v69 = 1;
          }
          LOBYTE(v94) = v69;
        }
        ByteCount = *(unsigned int *)v79;
        v6 = v80;
        *(_QWORD *)(*((_QWORD *)a1 + 200) + 8LL * KeGetPcr()->Prcb.Number) = v64;
        Number = v84;
      }
      else
      {
        if ( v47 == 8 )
        {
          if ( (v58 & 8) == 0 )
          {
            goto LABEL_122;
          }
          goto LABEL_107;
        }
        if ( v47 != 2 )
        {
          goto LABEL_122;
        }
        if ( (v58 & 4) != 0 )
        {
          goto LABEL_107;
        }
        if ( (v58 & 2) == 0 )
        {
          goto LABEL_122;
        }
        Multicast = ethFindMulticast(
                      *(_DWORD *)(v56 + 456),
                      *(struct _ETH_MULTICAST_WRAPPER **)(v56 + 448),
                      0LL,
                      (unsigned __int8 *const)MappedSystemVa);
        ByteCount = *(unsigned int *)v79;
        if ( Multicast )
        {
          goto LABEL_107;
        }
      }
      v47 = v82;
      goto LABEL_122;
    }
    if ( ((unsigned int)ByteCount >= 0xE || (v4[38] & 0xA0) != 0)
      && ((v13->Private.Flags & 0x80u) == 0 || *(_QWORD *)&v13->MacReserved[v13->Private.NdisPacketOobOffset + 24] != v22) )
    {
      v80 = v6 + 1;
      *(_BYTE *)((Number << 12) + *(_QWORD *)(v22 + 720)) = 1;
      v23 = *(_DWORD *)(v22 + 432) & 0xA0;
      if ( (v13->Private.Flags & 0x20000) == 0 && (v13->Private.NdisPacketFlags & 2) == 0 )
      {
        ethFilterReceivePacketStats((struct _NDIS_MINIPORT_BLOCK *)a1, (unsigned __int8 *)MappedSystemVa, ByteCount);
        ByteCount = *(unsigned int *)v79;
        v11 = 0LL;
      }
      v13->Private.Flags &= ~0x20000u;
      v24 = a1 + 1600;
      v25 = (struct NDIS_NBL_TRACKER_HANDLE__ *)*((_QWORD *)a1 + 200);
      v26 = *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset);
      v27 = KeGetPcr()->Prcb.Number;
      v28 = *((_QWORD *)v25 + v27);
      v29 = v83;
      *((_QWORD *)v25 + v27) = v13;
      if ( !(_BYTE)v94 && *(_QWORD *)(v22 + 160) )
      {
        if ( !v23 )
        {
          goto LABEL_31;
        }
        if ( v87[41] )
        {
          v24 = a1 + 1600;
LABEL_31:
          v30 = *(struct _NET_BUFFER_LIST **)((char *)&v13[1].Private.Head + v13->Private.NdisPacketOobOffset);
          if ( v30 && v26 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(v30, v25, *(_QWORD *)(v22 + 584));
          }
          *((_DWORD *)v29 + 3) += (*(__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, _MDL *, __int64))(v22 + 160))(
                                    *(_QWORD *)(v22 + 32),
                                    v13,
                                    v11,
                                    ByteCount);
          goto LABEL_36;
        }
      }
      *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = -1073741670;
      (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, char *, __int64, char *, ULONG, _DWORD))(v22 + 128))(
        *(_QWORD *)(v22 + 32),
        v13,
        MappedSystemVa,
        14LL,
        MappedSystemVa + 14,
        v13->Private.Head->ByteCount - 14,
        ByteCount - 14);
      *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = v26;
LABEL_36:
      v11 = 0LL;
      *(_QWORD *)(*v24 + 8LL * KeGetPcr()->Prcb.Number) = v28;
    }
LABEL_123:
    v70 = *((_DWORD *)v83 + 3);
    if ( v70 )
    {
      v71 = _InterlockedExchangeAdd((volatile signed __int32 *)v83 + 2, v70 + 1) + v70 + 1;
      v72 = v71 == 0;
      if ( v71 > 0 )
      {
        if ( (*((_DWORD *)a1 + 30) & 0x40000) == 0 )
        {
          *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = 259;
        }
        v72 = v71 == 0;
      }
      if ( !v72 )
      {
        if ( (*((_DWORD *)a1 + 30) & 0x8000) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)a1 + 457, 1u);
        }
        goto LABEL_146;
      }
    }
    else
    {
      *((_DWORD *)v83 + 2) = (_DWORD)v11;
    }
    v73 = v89;
    --*(_DWORD *)&v13[-1].ProtocolReserved[4];
    if ( *((_DWORD *)v73 + 8) == -1073741670 )
    {
      goto LABEL_146;
    }
    if ( (*((_DWORD *)a1 + 30) & 0x40000) != 0 )
    {
      *(_QWORD *)v83 = v11;
      *((_DWORD *)v73 + 8) = 259;
      if ( (v13[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v13[-1].ProtocolReserved[4] != -1 )
      {
        v74 = v13;
        if ( *(_MDL **)((char *)&v13[1].Private.Head + v13->Private.NdisPacketOobOffset) != v11 )
        {
          goto LABEL_137;
        }
        (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *))(*((_QWORD *)a1 + 470) + 224LL))(
          *((_QWORD *)a1 + 3),
          v13);
        goto LABEL_143;
      }
      goto LABEL_142;
    }
    if ( *(_MDL **)((char *)&v13[1].Private.Head + v13->Private.NdisPacketOobOffset) != v11 )
    {
      *(_QWORD *)v83 = v11;
      *(unsigned int *)((char *)&v13->Private.Count + v13->Private.NdisPacketOobOffset) = 259;
      if ( (v13[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v13[-1].ProtocolReserved[4] != -1 )
      {
        v74 = v13;
LABEL_137:
        ndisReturnPacketToNetBufferList(a1, v74);
LABEL_143:
        LOBYTE(v11) = 0;
        goto LABEL_146;
      }
LABEL_142:
      NDIS_FREE_XFER_DATA_PACKET(v13);
      goto LABEL_143;
    }
    *((_DWORD *)v73 + 8) = (_DWORD)v11;
LABEL_146:
    v4 = v87;
    v12 = v85 + 1;
    Number = v84;
    v7 = v90 + 1;
    v6 = v80;
    v5 = v93;
    ++v90;
  }
  if ( v6 )
  {
    v75 = *v4;
    if ( *v4 )
    {
      v76 = Number << 12;
      do
      {
        v77 = *(_QWORD *)(v75 + 720);
        v78 = *(_QWORD *)(v75 + 424);
        if ( *(_BYTE *)(v77 + v76) != (_BYTE)v11 )
        {
          *(_BYTE *)(v77 + v76) = (_BYTE)v11;
          (*(void (__fastcall **)(_QWORD))(v75 + 136))(*(_QWORD *)(v75 + 32));
          LOBYTE(v11) = 0;
        }
        v75 = v78;
      }
      while ( v78 );
    }
  }
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)v4[36], &LockState);
}
