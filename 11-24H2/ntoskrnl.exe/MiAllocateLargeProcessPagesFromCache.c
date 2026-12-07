/*
 * XREFs of MiAllocateLargeProcessPagesFromCache
 * Callers:
 *     MiCreateLargePfnList
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     memset_0
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiCreateProcessLargePageCacheAnchor
 *     MiFreeLargeZeroPages
 *     MiGetVadCacheAttribute
 *     MiPopLargePfnList
 *     MiReleaseSpinLockExclusive
 *     MiReturnResident
 *     MiSetOriginalPtePfnFromFreeList
 *     MiZeroLargePage
 *     RtlSetBits
 */

__int64 __fastcall MiAllocateLargeProcessPagesFromCache(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        char a5,
        _QWORD *a6)
{
  int v6; // ebx
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r8
  int VadCacheAttribute; // r12d
  BOOL v12; // r9d
  BOOL v13; // r15d
  unsigned int v14; // ecx
  _KPROCESS *Process; // rdi
  __int64 Blink_high; // rcx
  __int64 v17; // r10
  _QWORD *ProcessLargePageCacheAnchor; // r9
  __int64 v19; // r11
  unsigned int v20; // eax
  unsigned __int64 v21; // rsi
  unsigned int v22; // ecx
  _BYTE *v23; // rdx
  int v24; // r14d
  int v25; // edi
  __int16 *v26; // rdx
  __int64 v27; // r9
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // ax
  __int16 v31; // cx
  __int64 v32; // r10
  unsigned __int16 *v33; // rax
  unsigned int v34; // r9d
  unsigned __int16 v35; // r8
  unsigned int v36; // edx
  unsigned __int16 *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // r9
  __int64 v41; // r11
  bool v42; // zf
  __int64 v43; // rax
  char v44; // r10
  _QWORD *v45; // r8
  _QWORD *v46; // rcx
  unsigned int v47; // r14d
  _QWORD *v48; // rdi
  _QWORD *v50; // rax
  unsigned int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // r14
  unsigned __int64 v54; // rbx
  _QWORD *v55; // rdi
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  __int64 v58; // rdi
  KIRQL v59; // si
  unsigned int v60; // edx
  __int16 *v61; // r9
  _BYTE *v62; // r8
  _QWORD *v63; // rbx
  __int16 v64; // ax
  __int16 v65; // cx
  __int16 v66; // cx
  unsigned __int64 v67; // rax
  unsigned int i; // r8d
  __int64 *v69; // rcx
  KIRQL v70; // [rsp+50h] [rbp-B0h]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-98h] BYREF
  __int64 v74; // [rsp+78h] [rbp-88h]
  __int64 v75; // [rsp+80h] [rbp-80h]
  __int64 v76; // [rsp+88h] [rbp-78h]
  __int64 v77; // [rsp+90h] [rbp-70h]
  _DWORD *v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  _BYTE v80[48]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v81; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v82; // [rsp+F0h] [rbp-10h]

  v6 = a4;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = a2;
  v79 = a1;
  v8 = a1;
  memset_0(v80, 0, 0x60uLL);
  v9 = *(_QWORD *)v8;
  v76 = 1LL;
  if ( v9 )
  {
    VadCacheAttribute = MiGetVadCacheAttribute(v9);
    v13 = v12;
    LOBYTE(v13) = (*(_DWORD *)(v10 + 48) & 0x1A00000) == 27262976;
    goto LABEL_9;
  }
  v14 = *(_DWORD *)(v8 + 20);
  if ( v14 >> 3 != 3 )
  {
    VadCacheAttribute = 0;
    if ( v14 >> 3 == 1 )
    {
      goto LABEL_8;
    }
LABEL_7:
    VadCacheAttribute = 1;
    goto LABEL_8;
  }
  if ( (v14 & 7) == 0 )
  {
    goto LABEL_7;
  }
  VadCacheAttribute = 2;
LABEL_8:
  v13 = *(_DWORD *)(v8 + 16) != 0;
LABEL_9:
  Process = KeGetCurrentThread()->ApcState.Process;
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v17 = (__int64)&Process[2].ActiveProcessors[2].StaticBitmap[29];
  v75 = v17;
  ProcessLargePageCacheAnchor = *(_QWORD **)(v17 + 280);
  v19 = *((_QWORD *)qword_140E30108 + Blink_high);
  v74 = v19;
  if ( ProcessLargePageCacheAnchor )
  {
    goto LABEL_12;
  }
  ProcessLargePageCacheAnchor = MiCreateProcessLargePageCacheAnchor(v19);
  if ( ProcessLargePageCacheAnchor )
  {
    v17 = v75;
    v19 = v74;
LABEL_12:
    if ( v6 )
    {
      v20 = v6 - 1;
      if ( v6 - 1 >= (unsigned int)(unsigned __int16)KeNumberNodes )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v20 = MiComputePreferredNode((__int64)&Process[2].ReadyListHead.Blink, *(_QWORD *)v8);
    }
    *((_DWORD *)ProcessLargePageCacheAnchor + 6) = *(_DWORD *)(v19 + 16472);
    v21 = a3 >> 4;
    v22 = 0;
    v72 = (__int64)&ProcessLargePageCacheAnchor[8 * (3LL * v20 + VadCacheAttribute) + 4];
    v23 = (_BYTE *)(v72 + 12);
    do
    {
      if ( (*v23 & 0x3F) != 0 )
      {
        goto LABEL_18;
      }
      ++v22;
      v23 += 16;
    }
    while ( v22 < 4 );
    if ( v22 != 4 )
    {
LABEL_18:
      v24 = 0;
      v78 = (_DWORD *)(v17 + 288);
      v25 = 0;
      v70 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v17 + 288));
      v26 = (__int16 *)(v72 + 12);
      v27 = 4LL;
      do
      {
        v28 = v26[1];
        if ( v28 != -1 )
        {
          v26[1] = v28 + 1;
        }
        v29 = *v26;
        if ( (*v26 & 0x3F) == 0 )
        {
          ++v24;
        }
        v30 = v29 & 0xFFBF;
        v31 = v29 | 0x40;
        if ( (*v26 & 0x3F) != 0 )
        {
          v31 = v30;
        }
        *v26 = v31;
        v26 += 8;
        --v27;
      }
      while ( v27 );
      v6 = a4;
      v32 = v72;
      if ( v24 != 4 )
      {
        v33 = (unsigned __int16 *)(v72 + 14);
        v77 = v72 + 14;
        while ( 1 )
        {
          v34 = -1;
          v35 = -1;
          v36 = 0;
          v37 = v33;
          do
          {
            if ( (*(_BYTE *)(v37 - 1) & 0x40) == 0 && *v37 <= v35 )
            {
              v35 = *v37;
              v34 = v36;
            }
            ++v36;
            v37 += 8;
          }
          while ( v36 < 4 );
          ++v24;
          v38 = v32 + 16LL * v34;
          v39 = *(_QWORD *)v38;
          *(_WORD *)(v38 + 12) |= 0x40u;
          v40 = *(unsigned int *)(v38 + 8);
          v41 = 48 * v39 - 0x220000000000LL;
          *(_WORD *)(v38 + 14) = 0;
          while ( v40 )
          {
            v42 = !_BitScanForward64((unsigned __int64 *)&v43, v40);
            v44 = -1;
            if ( !v42 )
            {
              v44 = v43;
            }
            v45 = (_QWORD *)(v41 + 768LL * v44);
            *(_WORD *)(v38 + 12) ^= (*(_WORD *)(v38 + 12) ^ (*(_WORD *)(v38 + 12) - v76)) & 0x3F;
            v46 = (_QWORD *)a6[7];
            if ( (_QWORD *)*v46 != a6 + 6 )
            {
              goto LABEL_69;
            }
            v45[1] = v46;
            *v45 = a6 + 6;
            *v46 = v45;
            a6[7] = v45;
            ++a6[8];
            if ( (v45[2] & 0x3E0LL) != 0 )
            {
              ++v25;
            }
            v40 = ~(1 << v44) & (unsigned int)v40;
            *(_DWORD *)(v38 + 8) = v40;
            if ( !--v21 )
            {
              goto LABEL_41;
            }
          }
          if ( v24 == 4 )
          {
            break;
          }
          v33 = (unsigned __int16 *)v77;
          v32 = v72;
        }
      }
LABEL_41:
      MiReleaseSpinLockExclusive(v78, v70);
      if ( !v13 )
      {
        if ( v25 )
        {
          v47 = 0;
          v48 = (_QWORD *)a6[6];
          if ( a6[8] )
          {
            do
            {
              if ( (v48[2] & 0x3E0LL) != 0 )
              {
                MiZeroLargePage(0, (_DWORD)v48, 2, VadCacheAttribute, 0);
                v48[2] &= 0xFFFFFFFFFFFFFC1FuLL;
              }
              v48 = (_QWORD *)*v48;
              ++v47;
            }
            while ( (unsigned __int64)v47 < a6[8] );
            v6 = a4;
          }
        }
      }
      if ( !v21 )
      {
        return 0LL;
      }
      LODWORD(v8) = v79;
    }
    v50 = v80;
    v51 = BitMapHeader.SizeOfBitMap & 0xFFE00000;
    v52 = 4LL;
    do
    {
      v50[2] = 0LL;
      v50[1] = v50;
      *v50 = v50;
      v50 += 3;
      --v52;
    }
    while ( v52 );
    if ( (int)MiCreateLargePfnList(v8, v51, 512, 512, v6, a5, 0LL, 8, (__int64)v80) < 0 )
    {
      return 3221225626LL;
    }
    v53 = v74;
    MiReturnResident(v74, 0x200uLL);
    v54 = 32 - v21;
    if ( v21 )
    {
      v55 = a6 + 6;
      while ( 1 )
      {
        v56 = (_QWORD *)(48 * MiPopLargePfnList((__int64)v80, 2u) - 0x220000000000LL);
        v57 = (_QWORD *)a6[7];
        if ( (_QWORD *)*v57 != v55 )
        {
          break;
        }
        v56[1] = v57;
        *v56 = v55;
        *v57 = v56;
        a6[7] = v56;
        ++a6[8];
        if ( !--v21 )
        {
          goto LABEL_62;
        }
      }
LABEL_69:
      __fastfail(3u);
    }
LABEL_62:
    v58 = v75;
    v59 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v75 + 288));
    v60 = 0;
    v61 = (__int16 *)(v72 + 12);
    v62 = (_BYTE *)(v72 + 12);
    while ( (*v62 & 0x3F) == 0 )
    {
      ++v60;
      v62 += 16;
      if ( v60 >= 4 )
      {
        if ( v60 == 4 )
        {
          v63 = v81;
          BitMapHeader.Buffer = (unsigned int *)(v72 + 8);
          v64 = *v61;
          v65 = *v61;
          *(_QWORD *)&BitMapHeader.SizeOfBitMap = 32LL;
          v66 = v64 ^ (v82 ^ v65) & 0x3F;
          *v61 = v66;
          *(_WORD *)(v72 + 14) = 0;
          v67 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(v63 + 0x44000000000LL) >> 4)) & 0xFFFFFFFFFFFFFE00uLL;
          *(_QWORD *)v72 = v67;
          RtlSetBits(
            &BitMapHeader,
            (0xAAAAAAAAAAAAAAABuLL * ((__int64)(v63 + 0x44000000000LL) >> 4) - v67) >> 4,
            v66 & 0x3F);
          for ( i = 0; i < v82; ++i )
          {
            v69 = v63 + 2;
            if ( v13 )
            {
              MiSetOriginalPtePfnFromFreeList(v69);
            }
            else
            {
              v63[2] = *v69 & 0xFFFFFFFFFFFFFC1FuLL;
            }
            v63 = (_QWORD *)*v63;
          }
          v54 = 0LL;
        }
        break;
      }
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v58 + 288), v59);
    if ( v54 )
    {
      MiFreeLargeZeroPages(v53, (__int64)v80, v13);
    }
    return 0LL;
  }
  return 3221225626LL;
}
