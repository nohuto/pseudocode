/*
 * XREFs of MiCreatePfnBitMaps
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 *     MmCreatePartition
 * Callees:
 *     MiDeletePfnBitMaps
 *     MiInitializeDynamicBitmap
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSplitPfnBitMaps
 *     MiWalkPagesOnLists
 */

__int64 __fastcall MiCreatePfnBitMaps(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v2; // rsi
  __int64 i; // rdi
  __int64 v6; // r13
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r14
  unsigned int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // rdi
  __int64 j; // rdi
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdi
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  unsigned int k; // edi
  __int64 v34; // [rsp+30h] [rbp-58h]
  _OWORD v35[5]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v36; // [rsp+A0h] [rbp+18h]
  _QWORD *v37; // [rsp+A0h] [rbp+18h]
  __int64 v38; // [rsp+A8h] [rbp+20h]

  v35[0] = 0LL;
  v2 = qword_140E2DD60 + 1;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v6 = v2 / MiPageSizes[i] + (v2 % MiPageSizes[i] != 0);
    v7 = (((unsigned __int64)(v6 + 7) >> 3) + 4095) >> 12;
    v8 = MiReservePtes((__int64)&qword_140E376E8, v7);
    if ( !v8 )
    {
      goto LABEL_8;
    }
    v36 = (_QWORD *)(a1 + 16LL * (unsigned int)i + 16328);
    if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v36, (__int64)(v8 << 25) >> 16, v6, 2) )
    {
      v9 = v7;
      v10 = v8;
      goto LABEL_7;
    }
    *v36 = 0LL;
  }
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    v12 = (2 * ((v2 >> 4) + ((v2 & 0xF) != 0)) + 4095) >> 12;
    v13 = MiReservePtes((__int64)&qword_140E376E8, v12);
    v14 = v13;
    if ( !v13 )
    {
      goto LABEL_8;
    }
    v15 = (__int64)(v13 << 25) >> 16;
    if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v35, v15, 16 * ((v2 >> 4) + ((v2 & 0xF) != 0)), 2) )
    {
      v9 = v12;
LABEL_14:
      v10 = v14;
LABEL_7:
      MiReleasePtes((__int64)&qword_140E376E8, v10, v9);
      goto LABEL_8;
    }
    *(_QWORD *)(a1 + 16376) = v15;
  }
  v16 = ((v2 & 0x1FF) != 0) + (v2 >> 9);
  v17 = (2 * v16 + 4095) >> 12;
  v18 = MiReservePtes((__int64)&qword_140E376E8, v17);
  v19 = v18;
  if ( !v18 )
  {
LABEL_8:
    MiDeletePfnBitMaps(a1);
    return 0LL;
  }
  v34 = 16 * v16;
  v20 = (__int64)(v18 << 25) >> 16;
  if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v35, v20, 16 * v16, 2) )
  {
    v9 = v17;
    v10 = v19;
    goto LABEL_7;
  }
  *(_QWORD *)(a1 + 0x4000) = v20;
  for ( j = 0LL; (unsigned int)j < 3; j = (unsigned int)(j + 1) )
  {
    v37 = (_QWORD *)(a1 + 16LL * (unsigned int)j + 16392);
    v22 = 1LL << MiLargePageCoalesceCandidateBitmapShifts[j];
    v38 = v2 / v22 + (v2 % v22 != 0);
    v23 = (((unsigned __int64)(v38 + 7) >> 3) + 4095) >> 12;
    v24 = MiReservePtes((__int64)&qword_140E376E8, v23);
    v14 = v24;
    if ( !v24 )
    {
      goto LABEL_8;
    }
    if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v37, (__int64)(v24 << 25) >> 16, v38, 2) )
    {
      v9 = v23;
      goto LABEL_14;
    }
    *v37 = 0LL;
  }
  v25 = 4 * ((v2 >> 18) + ((v2 & 0x3FFFF) != 0));
  v26 = (v25 + 4095) >> 12;
  v27 = MiReservePtes((__int64)&qword_140E376E8, v26);
  v14 = v27;
  if ( !v27 )
  {
    goto LABEL_8;
  }
  v28 = (__int64)(v27 << 25) >> 16;
  if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v35, v28, 8 * v25, 2) )
  {
    v9 = v26;
    goto LABEL_14;
  }
  *(_QWORD *)(a1 + 16440) = v28;
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    v30 = MiReservePtes((__int64)&qword_140E376E8, v17);
    v31 = v30;
    if ( v30 )
    {
      v32 = (__int64)(v30 << 25) >> 16;
      if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v35, v32, v34, 2) )
      {
        v9 = v17;
        v10 = v31;
        goto LABEL_7;
      }
      *(_QWORD *)(a1 + 17728) = v32;
      goto LABEL_33;
    }
    goto LABEL_8;
  }
LABEL_33:
  if ( a2 )
  {
    for ( k = 0; k < *a2; ++k )
    {
      if ( !(unsigned int)MiSplitPfnBitMaps(a1, *(_QWORD *)&a2[4 * k + 4], *(_QWORD *)&a2[4 * k + 6]) )
      {
        return 0LL;
      }
    }
  }
  *(_BYTE *)(a1 + 16102) = 1;
  if ( a2 )
  {
    MiWalkPagesOnLists(0LL, a1, 0, v29, 0);
  }
  *(_BYTE *)(a1 + 16102) = 2;
  return 1LL;
}
