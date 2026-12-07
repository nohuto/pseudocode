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
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 LowPart; // r8
  int v18; // r9d
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v22; // ax
  unsigned int v23; // ebx
  unsigned int v24; // ecx
  signed __int64 v25; // rcx
  int v26; // edx
  signed __int64 v27; // r8
  int v28; // r9d
  LARGE_INTEGER *v29; // rbx
  unsigned int v30; // edx
  PVOID *v31; // rax
  unsigned __int64 *p_QuadPart; // r12
  LARGE_INTEGER v33; // rcx
  _WORD *v34; // rbx
  LARGE_INTEGER *v35; // r15
  const void **MoveableIndexRoot; // rax
  __int16 v37; // r12
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // cl
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rdx
  char v44; // cl
  __int64 v45; // rdx
  LARGE_INTEGER *v46; // r14
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER *v48; // rbx
  int v50; // [rsp+20h] [rbp-188h]
  unsigned __int64 v51; // [rsp+78h] [rbp-130h]
  _WORD *v52; // [rsp+78h] [rbp-130h]
  LARGE_INTEGER *v53; // [rsp+80h] [rbp-128h]
  LARGE_INTEGER *v54; // [rsp+88h] [rbp-120h]
  unsigned __int64 v55; // [rsp+90h] [rbp-118h]
  signed __int64 v56; // [rsp+98h] [rbp-110h] BYREF
  _WORD *v57; // [rsp+A0h] [rbp-108h]
  LARGE_INTEGER *v58; // [rsp+A8h] [rbp-100h]
  LARGE_INTEGER *v59; // [rsp+B0h] [rbp-F8h]
  LARGE_INTEGER *v60; // [rsp+B8h] [rbp-F0h]
  LARGE_INTEGER *v61; // [rsp+C0h] [rbp-E8h]
  const void **v62; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 v63; // [rsp+D0h] [rbp-D8h]
  unsigned int v64; // [rsp+D8h] [rbp-D0h]
  LARGE_INTEGER *v65; // [rsp+E0h] [rbp-C8h]
  __int64 v66; // [rsp+E8h] [rbp-C0h]
  LARGE_INTEGER *v67; // [rsp+F0h] [rbp-B8h]
  __int64 v68; // [rsp+F8h] [rbp-B0h]
  unsigned __int64 v69; // [rsp+100h] [rbp-A8h]
  LARGE_INTEGER *QuadPart; // [rsp+108h] [rbp-A0h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 Src; // [rsp+150h] [rbp-58h] BYREF
  __int64 v73; // [rsp+160h] [rbp-48h]

  v62 = a3;
  v66 = a5;
  v51 = 0LL;
  v57 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v56 = 0LL;
  Src = 0LL;
  v73 = 0LL;
  v67 = *(LARGE_INTEGER **)(a2 + 192);
  v8 = *(LARGE_INTEGER **)(a4 + 304);
  v61 = v8;
  v65 = v8;
  QuadPart = (LARGE_INTEGER *)v8[1].QuadPart;
  v9 = QuadPart + 3;
  v59 = QuadPart + 3;
  v69 = v8[3].QuadPart;
  NtfsPinMappedData(
    (__int64)a1,
    a2,
    (LARGE_INTEGER)(QuadPart[2].QuadPart << *(_BYTE *)(a2 + 741)),
    *(unsigned int *)(a2 + 736),
    (PVOID *)v8);
  v10 = *(_QWORD *)(a4 + 40) && !*(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL);
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer((__int64)a1, a2, (__int64)Bcb, &v56);
  v54 = IndexBuffer;
  v58 = IndexBuffer;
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
  v53 = IndexBuffer + 3;
  v60 = IndexBuffer + 3;
  v14 = (unsigned __int64)v9 + v9->LowPart;
  v55 = v14;
  if ( v14 < (unsigned __int64)v9 || v14 + 16 > (unsigned __int64)v9 + v9[1].LowPart )
  {
    v15 = 0x12200141FD9LL;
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318873LL);
    goto LABEL_66;
  }
  v15 = 0LL;
  if ( !*(_WORD *)(v14 + 8) )
  {
LABEL_66:
    NtfsAttachRepairInfo_IndexOffset(
      (__int64)a1,
      v11,
      (_LIST_ENTRY *)0x13000141FE5LL,
      0,
      v50,
      a2,
      a4,
      v8,
      (_QWORD *)v15,
      v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FE5u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318885LL);
    goto LABEL_69;
  }
  if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
  {
LABEL_69:
    v15 = 0x17900141FEELL;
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318894LL);
LABEL_72:
    NtfsAttachRepairInfo_IndexOffset(
      (__int64)a1,
      v16,
      (_LIST_ENTRY *)0x13100142007LL,
      0,
      v50,
      a2,
      a4,
      v8,
      (_QWORD *)v15,
      v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142007u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318919LL);
LABEL_75:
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318936LL);
LABEL_78:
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318907LL);
    goto LABEL_81;
  }
  while ( 1 )
  {
    v16 = *(unsigned __int16 *)(v14 + 8);
    LowPart = v9[1].LowPart;
    if ( (unsigned int)v14 + *(unsigned __int16 *)(v14 + 8) - (_DWORD)v9 >= v9[1].LowPart >> 1 )
    {
      break;
    }
    v51 = v14;
    v63 = v14;
    v14 += v16;
    v55 = v14;
    if ( v14 < (unsigned __int64)v9 || v14 + 16 > (unsigned __int64)v9 + LowPart )
    {
      goto LABEL_78;
    }
    if ( !*(_WORD *)(v14 + 8) )
    {
      goto LABEL_72;
    }
    if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
    {
      goto LABEL_75;
    }
  }
  if ( (*(_BYTE *)(v16 + v14 + 12) & 2) != 0 )
  {
    v18 = v51;
    if ( v51 )
    {
      v14 = v51;
      v55 = v51;
      goto LABEL_22;
    }
LABEL_81:
    v15 = 0x1750014202FLL;
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x1750014202FLL,
      v18,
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318959LL);
    goto LABEL_84;
  }
LABEL_22:
  v19 = *(unsigned __int16 *)(v14 + 8);
  v68 = v19;
  v20 = v19 + v14;
  v63 = v19 + v14;
  if ( v19 + v14 < (unsigned __int64)v9 || v20 + 16 > (unsigned __int64)v9 + LowPart )
  {
    goto LABEL_87;
  }
  if ( !*(_WORD *)(v20 + 8) )
  {
LABEL_84:
    NtfsAttachRepairInfo_IndexOffset(
      (__int64)a1,
      v20,
      (_LIST_ENTRY *)0x13200142047LL,
      0,
      v50,
      a2,
      a4,
      v8,
      (_QWORD *)v15,
      v20);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142047u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318983LL);
LABEL_87:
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318971LL);
    __debugbreak();
    JUMPOUT(0x1402ADD1ALL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v19 + 8, 'IFtN');
  v52 = PoolWithTag;
  v57 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v14, *(unsigned __int16 *)(v14 + 8));
  v22 = PoolWithTag[6];
  if ( (v22 & 1) == 0 )
  {
    PoolWithTag[6] = v22 | 1;
    PoolWithTag[4] += 8;
  }
  v23 = (_DWORD)v9 + v9->HighPart - v63;
  v64 = v23;
  memmove((char *)v53 + v53->LowPart, (const void *)(v14 + v68), v23);
  v24 = v23 + v53->HighPart;
  v53->HighPart = v24;
  BYTE4(v53[1].QuadPart) = BYTE4(v9[1].QuadPart);
  LODWORD(v68) = v24 + 24;
  v54[1] = NtfsWriteLog(
             (__int64)a1,
             a2,
             Bcb[0],
             8,
             (unsigned __int64 *)&v54->QuadPart,
             v24 + 24,
             0,
             0LL,
             0,
             v54[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             0,
             *(_DWORD *)(a2 + 736));
  v25 = v56;
  if ( v56 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
    {
      v54 = v58;
      v9 = v59;
      v53 = v60;
      v14 = v55;
      v52 = v57;
      v8 = v61;
      v25 = v56;
    }
    v26 = *(_DWORD *)(a2 + 200);
    if ( (v26 & 0x20000) == 0 )
    {
      goto LABEL_45;
    }
    v27 = *(_QWORD *)(a2 + 464);
    if ( v27 >= v25 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v25 )
      {
LABEL_45:
        *(_QWORD *)(a2 + 40) = v25;
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
        goto LABEL_46;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
        {
          if ( (v26 & 0x200) != 0 )
          {
            v54 = v58;
            v9 = v59;
            v53 = v60;
            v14 = v55;
            v52 = v57;
            v8 = v61;
            v25 = v56;
          }
          *(_QWORD *)(a2 + 464) = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_45;
      }
      if ( (v26 & 0x200) != 0 && v27 != v25 )
      {
        goto LABEL_43;
      }
    }
    else if ( (v26 & 0x200) != 0 )
    {
LABEL_43:
      v54 = v58;
      v53 = v60;
      v9 = v59;
      v14 = v55;
      v52 = v57;
      v8 = v61;
      v25 = v56;
    }
    *(_QWORD *)(a2 + 464) = v25;
    goto LABEL_45;
  }
LABEL_46:
  Src = 0LL;
  WORD4(Src) = 16;
  WORD6(Src) = 2;
  v28 = 16;
  if ( (*(_BYTE *)(v14 + 12) & 1) != 0 )
  {
    v28 = 24;
    WORD4(Src) = 24;
    WORD6(Src) = 3;
    v73 = *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8);
  }
  v29 = QuadPart;
  v29[1] = NtfsWriteLog(
             (__int64)a1,
             a2,
             (void *)v8->QuadPart,
             16,
             (unsigned __int64 *)&Src,
             v28,
             16,
             (unsigned __int64 *)v14,
             v64 + *(unsigned __int16 *)(v14 + 8),
             QuadPart[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             (unsigned __int16)v14 - (unsigned __int16)QuadPart,
             *(_DWORD *)(a2 + 736));
  v30 = WORD4(Src);
  v9->HighPart = WORD4(Src) + v14 - (_DWORD)v9;
  memmove((void *)v14, &Src, v30);
  if ( v69 >= v63 )
  {
    Bcb[3] = (char *)v53 + v69 + v53->LowPart - v63;
    v31 = Bcb;
  }
  else
  {
    v31 = (PVOID *)v65;
  }
  InsertSimpleAllocation((__int64)a1, a2, v62, (__int64)v31, v66);
  p_QuadPart = (unsigned __int64 *)&v29[2].QuadPart;
  v33 = v29[2];
  v34 = v52;
  *(LARGE_INTEGER *)((char *)v52 + (unsigned __int16)v52[4] - 8) = v33;
  v35 = v8 - 8;
  if ( v35 == *(LARGE_INTEGER **)(a4 + 96) )
  {
    v66 = 0LL;
    v62 = 0LL;
    MoveableIndexRoot = (const void **)FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
    v37 = (__int16)MoveableIndexRoot;
    v62 = MoveableIndexRoot;
    v38 = *(_QWORD *)(a2 + 184);
    v39 = *(_QWORD *)(v38 + 96);
    v40 = *(_BYTE *)(v39 + 492);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v41 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v41 = *(unsigned int *)(v38 + 8);
    }
    v62 = (const void **)(a4 + 16);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(v39 + 48),
      (LARGE_INTEGER)(v41 << v40),
      *(unsigned int *)(v39 + 360),
      (PVOID *)(a4 + 16));
    v42 = *(_QWORD *)(a4 + 8);
    v65 = (LARGE_INTEGER *)v42;
    v66 = v42;
    v43 = *(_QWORD *)(a2 + 184);
    v44 = *(_BYTE *)(*(_QWORD *)(v43 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v45 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v45 = *(unsigned int *)(v43 + 8);
    }
    v46 = v54;
    v47 = NtfsWriteLog(
            (__int64)a1,
            v67[6].QuadPart,
            (void *)*v62,
            17,
            (unsigned __int64 *)&v54[2].QuadPart,
            8,
            17,
            (unsigned __int64 *)&QuadPart[2].QuadPart,
            8,
            v45 << v44,
            v37 - (unsigned __int16)v42,
            LOWORD(v35[3].LowPart) - v37,
            v67[45].LowPart);
    v65[1] = v47;
  }
  else
  {
    v67 = 0LL;
    v48 = (LARGE_INTEGER *)v35[1].QuadPart;
    v67 = v48;
    NtfsPinMappedData(
      (__int64)a1,
      a2,
      (LARGE_INTEGER)(v48[2].QuadPart << *(_BYTE *)(a2 + 741)),
      *(unsigned int *)(a2 + 736),
      (PVOID *)v35);
    v46 = v54;
    v48[1] = NtfsWriteLog(
               (__int64)a1,
               a2,
               (void *)v35->QuadPart,
               18,
               (unsigned __int64 *)&v54[2].QuadPart,
               8,
               18,
               p_QuadPart,
               8,
               v48[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v35[3].LowPart) - (unsigned __int16)v48,
               *(_DWORD *)(a2 + 736));
    v34 = v52;
  }
  *(LARGE_INTEGER *)(*(unsigned __int16 *)(v35[3].QuadPart + 8) + v35[3].QuadPart - 8) = v46[2];
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
  }
  return v34;
}
