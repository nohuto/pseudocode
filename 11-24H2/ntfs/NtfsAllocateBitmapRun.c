/*
 * XREFs of NtfsAllocateBitmapRun @ 0x140173260
 * Callers:
 *     NtfsAddBadCluster @ 0x1400C20D4 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1400F9868 (NtfsRepairVolumeBitmap.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x140171E00 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F70 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x140041010 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsRemoveCachedRunInTier @ 0x140175570 (NtfsRemoveCachedRunInTier.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x140280E50 (NtfsReinitializeCachedRunsInTier.c)
 */

void __fastcall NtfsAllocateBitmapRun(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r13
  PVOID v9; // rcx
  __int16 v10; // ax
  unsigned __int64 v11; // rax
  char v12; // r10
  _QWORD *v13; // rdx
  ULONG v14; // edi
  ULONG v15; // r15d
  signed __int64 v16; // r15
  __int64 v17; // r12
  ULONG v18; // r12d
  ULONG v19; // r8d
  __int64 v20; // r14
  __int64 v21; // r13
  __int64 v22; // rax
  __int64 v23; // r10
  __int64 v24; // rcx
  _QWORD *v25; // r8
  _QWORD *v26; // r11
  signed __int64 v27; // r12
  bool v28; // r15
  __int64 v29; // r9
  signed __int64 j; // rcx
  _QWORD *v31; // rax
  __int64 v32; // r10
  signed __int64 v33; // r14
  __int64 v34; // rcx
  unsigned int v35; // ebx
  __int64 v36; // r15
  signed __int64 *v37; // r12
  __int64 v38; // rax
  signed __int64 v39; // rax
  _QWORD **v40; // rdi
  _QWORD *v41; // r14
  _QWORD *v42; // r15
  __int64 v43; // r8
  __int64 v44; // r9
  _QWORD *v45; // rdx
  signed __int64 *v46; // rax
  __int64 v47; // r10
  __int64 v48; // rax
  __int64 v49; // r9
  signed __int64 v50; // rdx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rdx
  PVOID *v56; // [rsp+20h] [rbp-128h]
  PVOID *Buffer; // [rsp+28h] [rbp-120h]
  char v58; // [rsp+70h] [rbp-D8h]
  __int16 i; // [rsp+74h] [rbp-D4h]
  ULONG NumberToSet; // [rsp+78h] [rbp-D0h]
  __int64 v61; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v63; // [rsp+98h] [rbp-B0h] BYREF
  signed __int64 v64; // [rsp+A0h] [rbp-A8h]
  _QWORD *v65; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned __int64 v66; // [rsp+B0h] [rbp-98h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-80h] BYREF
  PVOID v69; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-70h]
  __int64 v71; // [rsp+E0h] [rbp-68h]
  __int64 v72; // [rsp+E8h] [rbp-60h]
  __int64 v73; // [rsp+F0h] [rbp-58h]
  __int64 v74; // [rsp+F8h] [rbp-50h]
  __int64 v75; // [rsp+100h] [rbp-48h]
  __int64 v76; // [rsp+108h] [rbp-40h]
  unsigned __int16 v77; // [rsp+150h] [rbp+8h]
  bool v78; // [rsp+150h] [rbp+8h]
  __int64 v80; // [rsp+160h] [rbp+18h]
  __int64 v81; // [rsp+168h] [rbp+20h]
  char v82; // [rsp+170h] [rbp+28h]

  v81 = a4;
  v80 = a3;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  BitMapHeader = 0LL;
  v63 = 0LL;
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer((__int64)a1, &bitmpsup_c6814, a1, a2, a3, a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v82 = a5 & 1;
  a1[1] |= 0x1000u;
  v10 = word_140099F70;
  for ( i = word_140099F70; ; v10 = i )
  {
    v77 = v10;
    if ( v5 <= 0 )
      break;
    v69 = 0LL;
    v16 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v17 = *(_QWORD *)(v7 + 296);
    if ( (__int64)(v17 - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v18 = v17 - v16;
    else
      v18 = 0x8000;
    v19 = (v18 + 7) >> 3;
    v20 = v16 >> 3;
    FileOffset.QuadPart = v16 >> 3;
    v21 = *(_QWORD *)(v7 + 72);
    if ( v16 >> 3 < 0
      || (v22 = *(_QWORD *)(v21 + 24), v20 > v22)
      || (v23 = *(_QWORD *)(v21 + 192), v24 = *(_QWORD *)(v23 + 7776), v20 > v24)
      || (LODWORD(a4) = (v18 + 7) >> 3, v19 > v22 - v20)
      || v19 > v24 - v20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        329193,
        a4,
        (_DWORD *)(*(_QWORD *)(v21 + 184) + 8LL),
        *(_QWORD *)(v21 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v21 + 184) + 8, *(_QWORD *)(v21 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v21 + 512) & 1) != 0 )
      FileOffset.QuadPart = (v16 >> 3) - *(_QWORD *)(v23 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v21 + 280), &FileOffset, v19, a1[3] & 1, &Bcb, &v69) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329219LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v69, v18);
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      McTemplateU0pppi_EtwWriteTransfer(v34, &bitmpsup_c6864, a1, &BitMapHeader, v6 & 0xFFFFFFFFFFFF8000uLL, v6);
    v35 = v6 - v16;
    v36 = BitMapHeader.SizeOfBitMap - v35;
    if ( v5 <= v36 )
      LODWORD(v36) = v5;
    if ( !RtlAreBitsClear(&BitMapHeader, v35, v36) )
    {
      if ( v82 )
      {
        v54 = *(_QWORD *)(a2 + 536);
        if ( v54 )
          NtfsReinitializeCachedRunsInTier(a1, v54, v77);
        v55 = *(_QWORD *)(a2 + 528);
        if ( v55 )
          NtfsReinitializeCachedRunsInTier(a1, v55, v77);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 269083LL);
      }
      v74 = 0xCD00041B1FLL;
      NtfsAttachCorruptionSimple((__int64)a1, 2u, 2u, 269087, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCD00041B1FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x41B1Fu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 269087LL);
    }
    v63 = __PAIR64__(v36, v35);
    v37 = 0LL;
    v7 = a2;
    NtfsWriteLog(
      (__int64)a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      21,
      (__int64 *)&v63,
      8,
      22,
      (__int64 *)&v63,
      8,
      v20,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    v38 = *(_QWORD *)(a2 + 304);
    NumberToSet = v36;
    v73 = (unsigned int)v36;
    *(_QWORD *)(a2 + 304) = v38 - (unsigned int)v36;
    v39 = *(_QWORD *)(a2 + 8296);
    j = *(_QWORD *)(a2 + 304);
    if ( v39 > j )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), j, v39);
      j = *(_QWORD *)(a2 + 304) - (*(_QWORD *)(a2 + 328) + (*(__int64 *)(a2 + 328) >> 8) + *(_QWORD *)(a2 + 6368));
      if ( j <= 0 )
        j = 0LL;
      do
      {
        v50 = *(_QWORD *)(a2 + 8344);
        v51 = v50;
        if ( j < v50 )
          v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), j, v50);
      }
      while ( v51 != v50 );
      do
      {
        v52 = *(_QWORD *)(a2 + 8352);
        v53 = v52;
        if ( j > v52 )
          v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), j, v52);
      }
      while ( v53 != v52 );
      NumberToSet = v36;
    }
    v65 = 0LL;
    v72 = 0LL;
    v11 = (unsigned int)v36 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v66 = v11;
    v64 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v40 = (_QWORD **)(a2 + 512);
    if ( (_DWORD)v36 )
    {
      v41 = *v40;
      while ( v41 != v40 )
      {
        v42 = v41 - 1;
        v64 = 0LL;
        do
        {
          v61 = v80 + v73 - 1;
          v78 = 0;
          v75 = 0LL;
          v43 = -1LL;
          v70 = -1LL;
          v44 = 0LL;
          v71 = 0LL;
          if ( v41 == (_QWORD *)8 || !v42[4] )
          {
            v78 = 0;
          }
          else
          {
            v45 = v42 + 9;
            v46 = v42 + 9;
            if ( v37 )
              v46 = v37;
            for ( j = *v46; ; j = *(_QWORD *)j )
            {
              if ( (_QWORD *)j == v45 )
              {
                v78 = 0;
                goto LABEL_78;
              }
              if ( *(_QWORD *)(j + 32) )
              {
                v47 = *(_QWORD *)(j + 16);
                if ( v61 >= v47 )
                {
                  v48 = *(_QWORD *)(j + 24);
                  if ( v80 <= v48 )
                    break;
                }
              }
            }
            if ( *(_QWORD **)j != v45 )
              v78 = v61 > v48;
            v43 = v80;
            if ( v80 < v47 )
              v43 = *(_QWORD *)(j + 16);
            v49 = v80 + v73 - 1;
            if ( v61 > v48 )
              v49 = *(_QWORD *)(j + 24);
            v70 = v43;
            v44 = v49 - v43 + 1;
            v71 = v44;
            v64 = j;
            v37 = (signed __int64 *)j;
          }
LABEL_78:
          if ( v43 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v41 - 1, v43, v44);
        }
        while ( v78 );
        v41 = (_QWORD *)*v41;
        v37 = 0LL;
      }
      v11 = v66;
    }
    v12 = 0;
    v58 = 0;
    v13 = *v40;
    while ( v13 != v40 )
    {
      v25 = v13 - 1;
      v26 = 0LL;
      v65 = 0LL;
      do
      {
        v27 = v11 + v80 - 1;
        v28 = 0;
        v76 = 0LL;
        v29 = -1LL;
        v72 = -1LL;
        if ( v13 != (_QWORD *)8 && v25[4] && v11 )
        {
          j = (signed __int64)(v25 + 9);
          v31 = v26;
          if ( !v26 )
            v31 = v25 + 9;
          while ( 1 )
          {
            v31 = (_QWORD *)*v31;
            if ( v31 == (_QWORD *)j )
              break;
            if ( v31[4] )
            {
              v32 = v31[2];
              if ( v27 >= v32 )
              {
                v33 = v31[3];
                if ( v80 <= v33 )
                {
                  if ( *v31 != j )
                    v28 = v27 > v33;
                  v29 = v80;
                  if ( v80 < v32 )
                    v29 = v31[2];
                  v72 = v29;
                  j = (signed __int64)&v65;
                  v65 = v31;
                  v26 = v31;
                  break;
                }
              }
            }
          }
          v12 = v58;
        }
        if ( v29 == -1 )
          break;
        j = *((unsigned __int16 *)v25 + 74)
          + *((unsigned __int16 *)v25 + 76)
          - (unsigned int)*((unsigned __int16 *)v25 + 75);
        v12 |= (int)j > 0;
        v58 = v12;
        v11 = v66;
      }
      while ( v28 );
      v13 = (_QWORD *)*v13;
      v11 = v66;
    }
    if ( a1 && (a1[4] & 0x100000) != 0
      || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
    {
      v14 = v35;
      v15 = NumberToSet;
    }
    else
    {
      v15 = NumberToSet;
      LODWORD(Buffer) = NumberToSet;
      v14 = v35;
      LODWORD(v56) = v35;
      McTemplateU0ppdd_EtwWriteTransfer(j, &bitmpsup_c7073, a1, &BitMapHeader, v56, Buffer);
    }
    RtlSetBits(&BitMapHeader, v14, v15);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = v81 - v73;
    v81 -= v73;
    v6 = v73 + v80;
    v80 += v73;
  }
  if ( v9 )
    CcUnpinData(v9);
}
