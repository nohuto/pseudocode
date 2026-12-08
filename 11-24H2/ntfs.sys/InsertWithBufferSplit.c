/*
 * XREFs of InsertWithBufferSplit
 * Callers:
 *     AddToIndex
 * Callees:
 *     __security_check_cookie
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     InsertSimpleAllocation
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

_WORD *__fastcall InsertWithBufferSplit(_LIST_ENTRY *a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  LARGE_INTEGER *v8; // r15
  LARGE_INTEGER *v9; // r12
  bool v10; // r14
  __int64 v11; // rdx
  LARGE_INTEGER *IndexBuffer; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  __int64 v15; // rdx
  __int64 LowPart; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v20; // ax
  unsigned int v21; // ebx
  unsigned int v22; // ecx
  signed __int64 v23; // rcx
  int v24; // edx
  signed __int64 v25; // r8
  int v26; // r9d
  LARGE_INTEGER *v27; // rbx
  unsigned int v28; // edx
  PVOID *v29; // rax
  unsigned __int64 *p_QuadPart; // r12
  LARGE_INTEGER v31; // rcx
  _WORD *v32; // rbx
  LARGE_INTEGER *v33; // r15
  const void **MoveableIndexRoot; // rax
  __int16 v35; // r12
  __int64 v36; // rax
  __int64 v37; // rdx
  char v38; // cl
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // rdx
  LARGE_INTEGER *v44; // r14
  LARGE_INTEGER v45; // rax
  LARGE_INTEGER *v46; // rbx
  int v48; // [rsp+20h] [rbp-188h]
  unsigned __int64 v49; // [rsp+78h] [rbp-130h]
  _WORD *v50; // [rsp+78h] [rbp-130h]
  LARGE_INTEGER *v51; // [rsp+80h] [rbp-128h]
  LARGE_INTEGER *v52; // [rsp+88h] [rbp-120h]
  unsigned __int64 v53; // [rsp+90h] [rbp-118h]
  signed __int64 v54; // [rsp+98h] [rbp-110h] BYREF
  _WORD *v55; // [rsp+A0h] [rbp-108h]
  LARGE_INTEGER *v56; // [rsp+A8h] [rbp-100h]
  LARGE_INTEGER *v57; // [rsp+B0h] [rbp-F8h]
  LARGE_INTEGER *v58; // [rsp+B8h] [rbp-F0h]
  LARGE_INTEGER *v59; // [rsp+C0h] [rbp-E8h]
  const void **v60; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 v61; // [rsp+D0h] [rbp-D8h]
  unsigned int v62; // [rsp+D8h] [rbp-D0h]
  LARGE_INTEGER *v63; // [rsp+E0h] [rbp-C8h]
  __int64 v64; // [rsp+E8h] [rbp-C0h]
  LARGE_INTEGER *v65; // [rsp+F0h] [rbp-B8h]
  __int64 v66; // [rsp+F8h] [rbp-B0h]
  unsigned __int64 v67; // [rsp+100h] [rbp-A8h]
  LARGE_INTEGER *QuadPart; // [rsp+108h] [rbp-A0h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 Src; // [rsp+150h] [rbp-58h] BYREF
  __int64 v71; // [rsp+160h] [rbp-48h]

  v60 = a3;
  v64 = a5;
  v49 = 0LL;
  v55 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v54 = 0LL;
  Src = 0LL;
  v71 = 0LL;
  v65 = *(LARGE_INTEGER **)(a2 + 192);
  v8 = *(LARGE_INTEGER **)(a4 + 304);
  v59 = v8;
  v63 = v8;
  QuadPart = (LARGE_INTEGER *)v8[1].QuadPart;
  v9 = QuadPart + 3;
  v57 = QuadPart + 3;
  v67 = v8[3].QuadPart;
  NtfsPinMappedData(
    (__int64)a1,
    a2,
    (LARGE_INTEGER)(QuadPart[2].QuadPart << *(_BYTE *)(a2 + 741)),
    *(unsigned int *)(a2 + 736),
    (PVOID *)v8);
  v10 = *(_QWORD *)(a4 + 40) && !*(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL);
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer((__int64)a1, a2, (__int64)Bcb, &v54);
  v52 = IndexBuffer;
  v56 = IndexBuffer;
  if ( v10 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v13 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v13 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v13, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v51 = IndexBuffer + 3;
  v58 = IndexBuffer + 3;
  v14 = (unsigned __int64)v9 + v9->LowPart;
  v53 = v14;
  if ( v14 < (unsigned __int64)v9 || v14 + 16 > (unsigned __int64)v9 + v9[1].LowPart )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x12200141FD9LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12200141FD9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FD9u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1318873LL);
  }
  if ( !*(_WORD *)(v14 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset((__int64)a1, v11, (_LIST_ENTRY *)0x13000141FE5LL, 0, v48, a2, a4, v8, 0LL, v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FE5u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1318885LL);
  }
  if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x17900141FEELL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x17900141FEELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FEEu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1318894LL);
  }
  while ( 1 )
  {
    v15 = *(unsigned __int16 *)(v14 + 8);
    LowPart = v9[1].LowPart;
    if ( (unsigned int)v14 + *(unsigned __int16 *)(v14 + 8) - (_DWORD)v9 >= v9[1].LowPart >> 1 )
    {
      break;
    }
    v49 = v14;
    v61 = v14;
    v14 += v15;
    v53 = v14;
    if ( v14 < (unsigned __int64)v9 || v14 + 16 > (unsigned __int64)v9 + LowPart )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12300141FFBLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12300141FFBLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FFBu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1318907LL);
    }
    if ( !*(_WORD *)(v14 + 8) )
    {
      NtfsAttachRepairInfo_IndexOffset((__int64)a1, v15, (_LIST_ENTRY *)0x13100142007LL, 0, v48, a2, a4, v8, 0LL, v14);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142007u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1318919LL);
    }
    if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x17A00142018LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x17A00142018LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142018u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1318936LL);
    }
  }
  if ( (*(_BYTE *)(v15 + v14 + 12) & 2) != 0 )
  {
    if ( !v49 )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x1750014202FLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x1750014202FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14202Fu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1318959LL);
    }
    v14 = v49;
    v53 = v49;
  }
  v17 = *(unsigned __int16 *)(v14 + 8);
  v66 = v17;
  v18 = v17 + v14;
  v61 = v17 + v14;
  if ( v17 + v14 < (unsigned __int64)v9 || v18 + 16 > (unsigned __int64)v9 + LowPart )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x1240014203BLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1240014203BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14203Bu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1318971LL);
  }
  if ( !*(_WORD *)(v18 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(
      (__int64)a1,
      v18,
      (_LIST_ENTRY *)0x13200142047LL,
      0,
      v48,
      a2,
      a4,
      v8,
      0LL,
      v17 + v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142047u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1318983LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 'IFtN');
  v50 = PoolWithTag;
  v55 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v14, *(unsigned __int16 *)(v14 + 8));
  v20 = PoolWithTag[6];
  if ( (v20 & 1) == 0 )
  {
    PoolWithTag[6] = v20 | 1;
    PoolWithTag[4] += 8;
  }
  v21 = (_DWORD)v9 + v9->HighPart - v61;
  v62 = v21;
  memmove((char *)v51 + v51->LowPart, (const void *)(v14 + v66), v21);
  v22 = v21 + v51->HighPart;
  v51->HighPart = v22;
  BYTE4(v51[1].QuadPart) = BYTE4(v9[1].QuadPart);
  LODWORD(v66) = v22 + 24;
  v52[1] = NtfsWriteLog(
             (__int64)a1,
             a2,
             Bcb[0],
             8,
             (unsigned __int64 *)&v52->QuadPart,
             v22 + 24,
             0,
             0LL,
             0,
             v52[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             0,
             *(_DWORD *)(a2 + 736));
  v23 = v54;
  if ( v54 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
    {
      v52 = v56;
      v9 = v57;
      v51 = v58;
      v14 = v53;
      v50 = v55;
      v8 = v59;
      v23 = v54;
    }
    v24 = *(_DWORD *)(a2 + 200);
    if ( (v24 & 0x20000) == 0 )
    {
      goto LABEL_45;
    }
    v25 = *(_QWORD *)(a2 + 464);
    if ( v25 >= v23 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v23 )
      {
LABEL_45:
        *(_QWORD *)(a2 + 40) = v23;
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
        goto LABEL_46;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v25 )
        {
          if ( (v24 & 0x200) != 0 )
          {
            v52 = v56;
            v9 = v57;
            v51 = v58;
            v14 = v53;
            v50 = v55;
            v8 = v59;
            v23 = v54;
          }
          *(_QWORD *)(a2 + 464) = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_45;
      }
      if ( (v24 & 0x200) != 0 && v25 != v23 )
      {
        goto LABEL_43;
      }
    }
    else if ( (v24 & 0x200) != 0 )
    {
LABEL_43:
      v52 = v56;
      v51 = v58;
      v9 = v57;
      v14 = v53;
      v50 = v55;
      v8 = v59;
      v23 = v54;
    }
    *(_QWORD *)(a2 + 464) = v23;
    goto LABEL_45;
  }
LABEL_46:
  Src = 0LL;
  WORD4(Src) = 16;
  WORD6(Src) = 2;
  v26 = 16;
  if ( (*(_BYTE *)(v14 + 12) & 1) != 0 )
  {
    v26 = 24;
    WORD4(Src) = 24;
    WORD6(Src) = 3;
    v71 = *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8);
  }
  v27 = QuadPart;
  v27[1] = NtfsWriteLog(
             (__int64)a1,
             a2,
             (void *)v8->QuadPart,
             16,
             (unsigned __int64 *)&Src,
             v26,
             16,
             (unsigned __int64 *)v14,
             v62 + *(unsigned __int16 *)(v14 + 8),
             QuadPart[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             (unsigned __int16)v14 - (unsigned __int16)QuadPart,
             *(_DWORD *)(a2 + 736));
  v28 = WORD4(Src);
  v9->HighPart = WORD4(Src) + v14 - (_DWORD)v9;
  memmove((void *)v14, &Src, v28);
  if ( v67 >= v61 )
  {
    Bcb[3] = (char *)v51 + v67 + v51->LowPart - v61;
    v29 = Bcb;
  }
  else
  {
    v29 = (PVOID *)v63;
  }
  InsertSimpleAllocation((__int64)a1, a2, v60, (__int64)v29, v64);
  p_QuadPart = (unsigned __int64 *)&v27[2].QuadPart;
  v31 = v27[2];
  v32 = v50;
  *(LARGE_INTEGER *)((char *)v50 + (unsigned __int16)v50[4] - 8) = v31;
  v33 = v8 - 8;
  if ( v33 == *(LARGE_INTEGER **)(a4 + 96) )
  {
    v64 = 0LL;
    v60 = 0LL;
    MoveableIndexRoot = (const void **)FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
    v35 = (__int16)MoveableIndexRoot;
    v60 = MoveableIndexRoot;
    v36 = *(_QWORD *)(a2 + 184);
    v37 = *(_QWORD *)(v36 + 96);
    v38 = *(_BYTE *)(v37 + 492);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v39 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v39 = *(unsigned int *)(v36 + 8);
    }
    v60 = (const void **)(a4 + 16);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(v37 + 48),
      (LARGE_INTEGER)(v39 << v38),
      *(unsigned int *)(v37 + 360),
      (PVOID *)(a4 + 16));
    v40 = *(_QWORD *)(a4 + 8);
    v63 = (LARGE_INTEGER *)v40;
    v64 = v40;
    v41 = *(_QWORD *)(a2 + 184);
    v42 = *(_BYTE *)(*(_QWORD *)(v41 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v43 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v43 = *(unsigned int *)(v41 + 8);
    }
    v44 = v52;
    v45 = NtfsWriteLog(
            (__int64)a1,
            v65[6].QuadPart,
            (void *)*v60,
            17,
            (unsigned __int64 *)&v52[2].QuadPart,
            8,
            17,
            (unsigned __int64 *)&QuadPart[2].QuadPart,
            8,
            v43 << v42,
            v35 - (unsigned __int16)v40,
            LOWORD(v33[3].LowPart) - v35,
            v65[45].LowPart);
    v63[1] = v45;
  }
  else
  {
    v65 = 0LL;
    v46 = (LARGE_INTEGER *)v33[1].QuadPart;
    v65 = v46;
    NtfsPinMappedData(
      (__int64)a1,
      a2,
      (LARGE_INTEGER)(v46[2].QuadPart << *(_BYTE *)(a2 + 741)),
      *(unsigned int *)(a2 + 736),
      (PVOID *)v33);
    v44 = v52;
    v46[1] = NtfsWriteLog(
               (__int64)a1,
               a2,
               (void *)v33->QuadPart,
               18,
               (unsigned __int64 *)&v52[2].QuadPart,
               8,
               18,
               p_QuadPart,
               8,
               v46[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v33[3].LowPart) - (unsigned __int16)v46,
               *(_DWORD *)(a2 + 736));
    v32 = v50;
  }
  *(LARGE_INTEGER *)(*(unsigned __int16 *)(v33[3].QuadPart + 8) + v33[3].QuadPart - 8) = v44[2];
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
  }
  return v32;
}
