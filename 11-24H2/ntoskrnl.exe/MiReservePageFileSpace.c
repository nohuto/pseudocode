/*
 * XREFs of MiReservePageFileSpace
 * Callers:
 *     MiCheckReservePageFileSpace
 *     MiFillNoReservationCluster
 * Callees:
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiDecrementModifiedWriteCount
 *     MiFindFreePageFileSpace
 *     MiGetPageFileSectionForReservation
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReservePageFileSpaceForPage
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUpdatePageFileHighInPte
 */

char __fastcall MiReservePageFileSpace(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v5; // r13
  signed __int32 v6; // esi
  unsigned int v7; // edi
  struct _LIST_ENTRY *Address; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  int Flink; // edx
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r12
  unsigned int v20; // esi
  __int64 v21; // rcx
  unsigned __int64 v22; // r12
  __int64 v23; // r15
  int v24; // r12d
  unsigned int v25; // r14d
  unsigned __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rbx
  int FreePageFileSpace; // edx
  unsigned __int64 v30; // rsi
  unsigned int v31; // edi
  unsigned __int64 i; // r13
  int v33; // eax
  __int64 v34; // rbx
  unsigned __int64 v35; // rdx
  unsigned int v36; // r14d
  __int64 v37; // r14
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // r14
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdx
  int v43; // eax
  int v44; // r14d
  int v46; // [rsp+20h] [rbp-50h]
  unsigned __int64 updated; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v48; // [rsp+30h] [rbp-40h] BYREF
  __int64 v49; // [rsp+38h] [rbp-38h] BYREF
  __int128 v50; // [rsp+40h] [rbp-30h] BYREF
  __int128 v51; // [rsp+50h] [rbp-20h]
  __int64 v52; // [rsp+60h] [rbp-10h]
  unsigned int v55; // [rsp+C8h] [rbp+58h]

  LOBYTE(v3) = a1;
  v5 = a2;
  v52 = 0LL;
  v50 = 0LL;
  v6 = *(_DWORD *)(a1 + 920);
  v7 = v6 & 0x3FF;
  LODWORD(updated) = v6;
  v51 = 0LL;
  if ( v7 < 0x10 )
  {
    return (char)v3;
  }
  v46 = 0;
  Address = 0LL;
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 184) & 0xF) != 0 )
    {
      v10 = a2 & 0xFFFFFFFFFFFFF000uLL;
      v9 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    else
    {
      v11 = (__int64)(a2 << 25) >> 16;
      MiLockVadTree(1);
      Address = MiLocateAddress((__int64)(v5 << 25) >> 16);
      LOBYTE(v3) = MiUnlockVadTree(1, 0x11u);
      if ( !Address )
      {
        return (char)v3;
      }
      Flink = (int)Address[3].Flink;
      LOBYTE(v3) = (Flink & 0x200004) == 0x200000;
      if ( (((Flink & 0x70) == 0) & (unsigned __int8)v3) == 0
        || (Flink & 0x200000) != 0 && ((Flink & 0x800000) != 0 || (Flink & 0x180000u) >= 0x100000) )
      {
        return (char)v3;
      }
      v13 = v11 & 0xFFFFFFFFFFE00000uLL;
      if ( v13 >= (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)) << 12 )
      {
        v14 = (v13 >> 9) & 0x7FFFFFFFF8LL;
      }
      else
      {
        v14 = 8 * ((LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)) & 0xFFFFFFFFFLL);
      }
      v10 = v14 - 0x98000000000LL;
      v15 = v13 + 2093056;
      if ( v15 > (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) << 12 )
      {
        v9 = 8 * ((HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) & 0xFFFFFFFFFLL)
           - 0x98000000000LL;
      }
      else
      {
        v9 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
  }
  else
  {
    LODWORD(v3) = MiGetPageFileSectionForReservation(a2, (__int64)&v50, 1);
    if ( !(_DWORD)v3 )
    {
      return (char)v3;
    }
    v9 = *((_QWORD *)&v51 + 1);
    v46 = 1;
    v10 = v51;
  }
  v16 = ((__int64)(v9 - v10) >> 3) + 1;
  if ( v16 > v7 )
  {
    v37 = (__int64)(v9 - v5) >> 3;
    v38 = (__int64)(v5 - v10) >> 3;
    v39 = v16 - v7;
    if ( (unsigned int)v37 < v39 )
    {
      v43 = v39 - v37;
      v40 = 0LL;
      LODWORD(v38) = v38 - v43;
    }
    else
    {
      v40 = (unsigned int)v37 - v39;
    }
    v10 = v5 - 8LL * (unsigned int)v38;
    v9 = v5 + 8 * v40;
  }
  v17 = a3 != 0 ? 129 : 1;
  if ( Address && ((__int64)Address[3].Flink & 0x2000000) != 0 )
  {
    v17 |= (unsigned __int64)((__int64)Address[3].Flink & 0xF80 | 0x40u) >> 5;
  }
  v18 = 0LL;
  v19 = v5 - 8;
  v55 = 0;
  v48 = 0LL;
  if ( v5 - 8 >= v10 )
  {
    v20 = 0;
    do
    {
      if ( !(unsigned int)MiReservePageFileSpaceForPage(a1, v19, v17, &v48) )
      {
        break;
      }
      ++v20;
      v19 -= 8LL;
    }
    while ( v19 >= v10 );
    v18 = v48;
    v5 = a2;
    v55 = v20;
    v6 = updated;
  }
  v21 = 0LL;
  v22 = v5 + 8;
  v23 = 0LL;
  v49 = 0LL;
  if ( v5 + 8 <= v9 )
  {
    do
    {
      if ( !(unsigned int)MiReservePageFileSpaceForPage(a1, v22, v17, (unsigned __int64 *)&v49) )
      {
        break;
      }
      v23 = (unsigned int)(v23 + 1);
      v22 += 8LL;
    }
    while ( v22 <= v9 );
    v21 = v49;
    v5 = a2;
  }
  v24 = 0;
  v25 = v23 + v55 + 1;
  if ( v18 )
  {
    v26 = v18;
    if ( qword_140E2DD00 && (v18 & 0x10) == 0 )
    {
      v26 = v18 & ~qword_140E2DD00;
    }
    v21 = v18;
    v27 = HIDWORD(v26) + 1;
LABEL_34:
    updated = MiUpdatePageFileHighInPte(v21, v27);
    goto LABEL_35;
  }
  if ( v21 )
  {
    v41 = v21;
    v42 = v21;
    if ( qword_140E2DD00 && (v21 & 0x10) == 0 )
    {
      v41 = v21 & ~qword_140E2DD00;
    }
    if ( v25 < HIDWORD(v41) )
    {
      if ( qword_140E2DD00 && (v21 & 0x10) == 0 )
      {
        v42 = ~qword_140E2DD00 & v21;
      }
      v27 = HIDWORD(v42) - v25;
      goto LABEL_34;
    }
  }
  updated = 0LL;
  v24 = 16;
LABEL_35:
  v28 = a1;
  LODWORD(v3) = MI_IS_PTE_IN_WS_SWAP_SET(a1, (unsigned __int64)&updated);
  if ( (_DWORD)v3 )
  {
    updated = 0LL;
    v24 = 16;
  }
  if ( v25 == 1 )
  {
    if ( v24 )
    {
      goto LABEL_48;
    }
    LOBYTE(v24) = 64;
  }
  FreePageFileSpace = MiFindFreePageFileSpace(a1, (__int64 *)&updated, v25, v24 | 1u);
  if ( FreePageFileSpace != v25 )
  {
    LOBYTE(v3) = _InterlockedCompareExchange(
                   (volatile signed __int32 *)(a1 + 920),
                   FreePageFileSpace ^ (FreePageFileSpace ^ v6) & 0xFFFFFC00,
                   v6);
    if ( !FreePageFileSpace )
    {
      goto LABEL_48;
    }
    v36 = v25 - FreePageFileSpace;
    if ( (unsigned int)v23 < v36 )
    {
      v44 = v36 - v23;
      v23 = 0LL;
      v55 -= v44;
    }
    else
    {
      v23 = (unsigned int)v23 - v36;
    }
  }
  v30 = v5 + 8 * v23;
  v3 = (_QWORD *)(8LL * v55);
  v31 = v17 & 0xFFFFFFFE;
  for ( i = v5 - (_QWORD)v3; i <= v30; i += 8LL )
  {
    v33 = MiReservePageFileSpaceForPage(v28, i, v31, &updated);
    v34 = updated;
    if ( !v33 )
    {
      MiReleasePageFileInfo(a1, updated, 1);
    }
    v35 = v34;
    if ( qword_140E2DD00 && (v34 & 0x10) == 0 )
    {
      v35 = v34 & ~qword_140E2DD00;
    }
    v3 = (_QWORD *)MiUpdatePageFileHighInPte(v34, HIDWORD(v35) + 1);
    v28 = a1;
    updated = (unsigned __int64)v3;
  }
LABEL_48:
  if ( v46 )
  {
    if ( *((_QWORD *)&v50 + 1) )
    {
      MiUnlockProtoPoolPage(*((ULONG_PTR *)&v50 + 1), v52);
    }
    v3 = MiDecrementModifiedWriteCount(v50, 0LL);
    if ( v3 )
    {
      LOBYTE(v3) = (unsigned __int8)MiReleaseControlAreaWaiters(v3);
    }
  }
  return (char)v3;
}
