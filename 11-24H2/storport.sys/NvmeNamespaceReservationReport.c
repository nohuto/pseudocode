/*
 * XREFs of NvmeNamespaceReservationReport
 * Callers:
 *     NvmeNamespacePersistentReserveInIoctl
 * Callees:
 *     GetScsiReservationType
 *     memmove
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeNamespaceReservationReport(__int64 a1, __int64 a2)
{
  _SLIST_HEADER *v3; // rcx
  __int64 v4; // rdi
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  _BYTE *v7; // rbx
  __int64 v8; // r8
  int DmaBuffer; // esi
  __int64 v10; // r8
  unsigned __int8 v11; // dl
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdi
  int v16; // r13d
  int v17; // r13d
  unsigned int v18; // r15d
  _BYTE *v19; // rax
  unsigned __int16 v20; // r10
  char v21; // r11
  __int64 v22; // r9
  char v23; // cl
  char v24; // al
  char v25; // al
  __int64 v26; // r9
  __int16 v27; // r10
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  char v31; // cl
  char v32; // al
  char ScsiReservationType; // al
  __int64 v34; // r8
  int v35; // r13d
  _BYTE *Pool; // rax
  unsigned __int16 i; // r8
  char v38; // al
  unsigned __int64 v39; // rdx
  int v40; // r13d
  _BYTE *v41; // rax
  __int16 v42; // dx
  unsigned __int16 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  _BYTE *v46; // rcx
  __int64 v47; // r8
  unsigned int Size; // [rsp+34h] [rbp-34h]
  _IRP *Size_4; // [rsp+38h] [rbp-30h]
  _BYTE *v51; // [rsp+40h] [rbp-28h]
  _OWORD v52[2]; // [rsp+48h] [rbp-20h] BYREF
  char v54; // [rsp+B8h] [rbp+50h]
  int v55; // [rsp+C8h] [rbp+60h]

  v51 = *(_BYTE **)(a2 + 24);
  v3 = *(_SLIST_HEADER **)(a1 + 16);
  v4 = a2;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  Size = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v52[0] = 0LL;
  Size_4 = (_IRP *)NvmeControllerGetExtendedCommand(v3);
  if ( Size_4 )
  {
    while ( 1 )
    {
      v6 = 48;
      if ( v5 > 0x30 )
      {
        v6 = v5;
      }
      DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), v6, v8, (void **)v52, (_QWORD *)v52 + 1, 0);
      if ( DmaBuffer < 0 )
      {
        goto LABEL_49;
      }
      *(_DWORD *)(*(_QWORD *)&Size_4->Type + 4256LL) &= ~1u;
      *(_DWORD *)(*(_QWORD *)&Size_4->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&Size_4->Type + 4256LL) |= 2u;
      *(_QWORD *)(*(_QWORD *)&Size_4->Type + 4184LL) = v4;
      *(_QWORD *)(*(_QWORD *)&Size_4->Type + 4192LL) = NvmeControllerCommandCompletion;
      *(_QWORD *)(*(_QWORD *)&Size_4->Type + 4200LL) = Size_4;
      *(_QWORD *)(*(_QWORD *)&Size_4->Type + 4216LL) = a1;
      *(_OWORD *)(*(_QWORD *)&Size_4->Type + 4160LL) = v52[0];
      *(_DWORD *)(*(_QWORD *)&Size_4->Type + 4248LL) = v6;
      v10 = *(_QWORD *)&Size_4->Type + 4096LL;
      v11 = **(_BYTE **)(*(_QWORD *)(a1 + 16) + 1280LL);
      v12 = *((_QWORD *)&v52[0] + 1);
      *(_DWORD *)(v10 + 4) = *(_DWORD *)(a1 + 56);
      *(_QWORD *)(v10 + 24) = v12;
      *(_DWORD *)(v10 + 40) = (v6 >> 2) - 1;
      v13 = *(_DWORD *)(v10 + 44);
      *(_BYTE *)v10 = 14;
      *(_DWORD *)(v10 + 44) = v13 ^ (v13 ^ (v11 >> 3)) & 1;
      v55 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), Size_4, 0);
      DmaBuffer = v55;
      if ( v55 < 0 )
      {
        goto LABEL_49;
      }
      v14 = *(_QWORD *)(a1 + 16);
      v15 = *(_QWORD *)(*(_QWORD *)&Size_4->Type + 4160LL);
      v16 = *(unsigned __int16 *)(v15 + 5);
      v5 = (**(_BYTE **)(v14 + 1280) & 8) != 0 ? (v16 + 1) << 6 : 24 * (v16 + 1);
      if ( v6 >= v5 )
      {
        break;
      }
      NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v6, v14, *(__int64 *)&v52[0], *((__int64 *)&v52[0] + 1));
      v4 = a2;
      v52[0] = 0LL;
    }
    if ( (v51[8] & 0x1F) != 0 )
    {
      if ( (v51[8] & 0x1F) == 1 )
      {
        v54 = *(_BYTE *)(v15 + 4);
        v35 = v54 != 0 ? 0x10 : 0;
        v18 = v35 + 8;
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(v35 + 8), 0x4D4E6152u, *(void **)(a1 + 8));
        v7 = Pool;
        if ( !Pool )
        {
          goto LABEL_2;
        }
        Pool[3] = *(_BYTE *)v15;
        Pool[2] = *(_BYTE *)(v15 + 1);
        Pool[1] = *(_BYTE *)(v15 + 2);
        *Pool = *(_BYTE *)(v15 + 3);
        Pool[6] = BYTE1(v35);
        Pool[7] = v35;
        Pool[5] = BYTE2(v35);
        Pool[4] = HIBYTE(v35);
        if ( v54 )
        {
          Pool[21] = GetScsiReservationType(*(unsigned __int8 *)(v15 + 4)) & 0xF;
          if ( (unsigned __int8)(*(_BYTE *)(v15 + 4) - 5) > 1u )
          {
            for ( i = 0; ; ++i )
            {
              if ( i >= *(_WORD *)(v15 + 5) )
              {
                goto LABEL_46;
              }
              if ( (**(_BYTE **)(*(_QWORD *)(a1 + 16) + 1280LL) & 8) != 0 )
              {
                v39 = (unsigned __int64)i << 6;
                if ( (*(_BYTE *)(v39 + v15 + 66) & 1) != 0 )
                {
                  v7[15] = *(_BYTE *)(v39 + v15 + 72);
                  v7[14] = *(_BYTE *)(v39 + v15 + 73);
                  v7[13] = *(_BYTE *)(v39 + v15 + 74);
                  v7[12] = *(_BYTE *)(v39 + v15 + 75);
                  v7[11] = *(_BYTE *)(v39 + v15 + 76);
                  v7[10] = *(_BYTE *)(v39 + v15 + 77);
                  v7[9] = *(_BYTE *)(v39 + v15 + 78);
                  v38 = *(_BYTE *)(v39 + v15 + 79);
                  goto LABEL_33;
                }
              }
              else if ( (*(_BYTE *)(v15 + 24LL * i + 26) & 1) != 0 )
              {
                v7[15] = *(_BYTE *)(v15 + 24LL * i + 40);
                v7[14] = *(_BYTE *)(v15 + 24LL * i + 41);
                v7[13] = *(_BYTE *)(v15 + 24LL * i + 42);
                v7[12] = *(_BYTE *)(v15 + 24LL * i + 43);
                v7[11] = *(_BYTE *)(v15 + 24LL * i + 44);
                v7[10] = *(_BYTE *)(v15 + 24LL * i + 45);
                v7[9] = *(_BYTE *)(v15 + 24LL * i + 46);
                v38 = *(_BYTE *)(v15 + 24LL * i + 47);
LABEL_33:
                v7[8] = v38;
                goto LABEL_46;
              }
            }
          }
          *((_QWORD *)v7 + 1) = 0LL;
        }
      }
      else
      {
        if ( (v51[8] & 0x1F) != 3 )
        {
          DmaBuffer = -1073741811;
          goto LABEL_49;
        }
        v17 = 32 * v16;
        v18 = v17 + 8;
        v19 = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(v17 + 8), 0x4D4E6152u, *(void **)(a1 + 8));
        v7 = v19;
        if ( !v19 )
        {
          goto LABEL_2;
        }
        v19[3] = *(_BYTE *)v15;
        v19[2] = *(_BYTE *)(v15 + 1);
        v19[1] = *(_BYTE *)(v15 + 2);
        *v19 = *(_BYTE *)(v15 + 3);
        v19[6] = BYTE1(v17);
        v19[5] = BYTE2(v17);
        v19[4] = HIBYTE(v17);
        v19[7] = v17;
        if ( v17 )
        {
          v20 = 0;
          if ( *(_WORD *)(v15 + 5) )
          {
            v21 = 15;
            do
            {
              v22 = 32LL * v20;
              if ( (**(_BYTE **)(*(_QWORD *)(a1 + 16) + 1280LL) & 8) != 0 )
              {
                v30 = (unsigned __int64)v20 << 6;
                v7[v22 + 15] = *(_BYTE *)(v30 + v15 + 72);
                v7[v22 + 14] = *(_BYTE *)(v30 + v15 + 73);
                v7[v22 + 13] = *(_BYTE *)(v30 + v15 + 74);
                v7[v22 + 12] = *(_BYTE *)(v30 + v15 + 75);
                v7[v22 + 11] = *(_BYTE *)(v30 + v15 + 76);
                v7[v22 + 10] = *(_BYTE *)(v30 + v15 + 77);
                v7[v22 + 9] = *(_BYTE *)(v30 + v15 + 78);
                v7[v22 + 8] = *(_BYTE *)(v30 + v15 + 79);
                v31 = v7[v22 + 20] | 2;
                v7[v22 + 20] = v31;
                v32 = *(_BYTE *)(v30 + v15 + 66) ^ v31;
                v7[v22 + 21] &= v21;
                v7[v22 + 20] = v31 ^ v32 & 1;
                ScsiReservationType = GetScsiReservationType(*(unsigned __int8 *)(v15 + 4));
                v7[v26 + 21] = v21 & ScsiReservationType;
                v7[v26 + 27] = *(_BYTE *)(v34 + v15 + 64);
                v7[v26 + 26] = *(_BYTE *)(v34 + v15 + 65);
                v7[v26 + 31] = 8;
                v7[v26 + 30] = 0;
                v7[v26 + 29] = 0;
                v7[v26 + 28] = 0;
                v29 = *(_QWORD *)(v34 + v15 + 80);
              }
              else
              {
                v7[v22 + 15] = *(_BYTE *)(v15 + 24LL * v20 + 40);
                v7[v22 + 14] = *(_BYTE *)(v15 + 24LL * v20 + 41);
                v7[v22 + 13] = *(_BYTE *)(v15 + 24LL * v20 + 42);
                v7[v22 + 12] = *(_BYTE *)(v15 + 24LL * v20 + 43);
                v7[v22 + 11] = *(_BYTE *)(v15 + 24LL * v20 + 44);
                v7[v22 + 10] = *(_BYTE *)(v15 + 24LL * v20 + 45);
                v7[v22 + 9] = *(_BYTE *)(v15 + 24LL * v20 + 46);
                v7[v22 + 8] = *(_BYTE *)(v15 + 24LL * v20 + 47);
                v23 = v7[v22 + 20] | 2;
                v7[v22 + 20] = v23;
                v24 = *(_BYTE *)(v15 + 24LL * v20 + 26) ^ v23;
                v7[v22 + 21] &= v21;
                v7[v22 + 20] = v23 ^ v24 & 1;
                v25 = GetScsiReservationType(*(unsigned __int8 *)(v15 + 4));
                v7[v26 + 21] = v21 & v25;
                v7[v26 + 27] = *(_BYTE *)(v15 + 8 * v28 + 24);
                v7[v26 + 26] = *(_BYTE *)(v15 + 8 * v28 + 25);
                v7[v26 + 31] = 8;
                v7[v26 + 30] = 0;
                v7[v26 + 29] = 0;
                v7[v26 + 28] = 0;
                v29 = *(_QWORD *)(v15 + 8 * v28 + 32);
              }
              v20 = v27 + 1;
              *(_QWORD *)&v7[v26 + 32] = v29;
            }
            while ( v20 < *(_WORD *)(v15 + 5) );
            DmaBuffer = v55;
            v18 = v17 + 8;
          }
        }
      }
    }
    else
    {
      v40 = 8 * v16;
      v18 = v40 + 8;
      v41 = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(v40 + 8), 0x4D4E6152u, *(void **)(a1 + 8));
      v7 = v41;
      if ( !v41 )
      {
        goto LABEL_2;
      }
      v41[3] = *(_BYTE *)v15;
      v41[2] = *(_BYTE *)(v15 + 1);
      v41[1] = *(_BYTE *)(v15 + 2);
      *v41 = *(_BYTE *)(v15 + 3);
      v41[6] = BYTE1(v40);
      v41[5] = BYTE2(v40);
      v41[4] = HIBYTE(v40);
      v41[7] = v40;
      if ( v40 )
      {
        v42 = *(_WORD *)(v15 + 5);
        v43 = 0;
        if ( (**(_BYTE **)(*(_QWORD *)(a1 + 16) + 1280LL) & 8) != 0 )
        {
          if ( v42 )
          {
            do
            {
              v45 = v43++;
              v46 = &v41[8 * v45];
              v45 <<= 6;
              v46[15] = *(_BYTE *)(v45 + v15 + 72);
              v46[14] = *(_BYTE *)(v45 + v15 + 73);
              v46[13] = *(_BYTE *)(v45 + v15 + 74);
              v46[12] = *(_BYTE *)(v45 + v15 + 75);
              v46[11] = *(_BYTE *)(v45 + v15 + 76);
              v46[10] = *(_BYTE *)(v45 + v15 + 77);
              v46[9] = *(_BYTE *)(v45 + v15 + 78);
              v46[8] = *(_BYTE *)(v45 + v15 + 79);
            }
            while ( v43 < *(_WORD *)(v15 + 5) );
          }
        }
        else if ( v42 )
        {
          do
          {
            v44 = v43++;
            v41[8 * v44 + 15] = *(_BYTE *)(v15 + 24 * v44 + 40);
            v41[8 * v44 + 14] = *(_BYTE *)(v15 + 24 * v44 + 41);
            v41[8 * v44 + 13] = *(_BYTE *)(v15 + 24 * v44 + 42);
            v41[8 * v44 + 12] = *(_BYTE *)(v15 + 24 * v44 + 43);
            v41[8 * v44 + 11] = *(_BYTE *)(v15 + 24 * v44 + 44);
            v41[8 * v44 + 10] = *(_BYTE *)(v15 + 24 * v44 + 45);
            v41[8 * v44 + 9] = *(_BYTE *)(v15 + 24 * v44 + 46);
            v41[8 * v44 + 8] = *(_BYTE *)(v15 + 24 * v44 + 47);
          }
          while ( v43 < *(_WORD *)(v15 + 5) );
        }
      }
    }
LABEL_46:
    memset_0(v51, 0, Size);
    if ( v18 >= *((unsigned __int16 *)v51 + 5) )
    {
      v18 = *((unsigned __int16 *)v51 + 5);
    }
    memmove(v51, v7, v18);
    goto LABEL_49;
  }
LABEL_2:
  DmaBuffer = -1073741670;
LABEL_49:
  NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)Size_4);
  if ( *(_QWORD *)&v52[0] )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v6, v47, *(__int64 *)&v52[0], *((__int64 *)&v52[0] + 1));
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'MNaR');
  }
  return (unsigned int)DmaBuffer;
}
