/*
 * XREFs of MiBuildImageControlArea
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocatePool
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 *     MiParseImageSectionHeaders
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiBuildImageControlArea(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        __int64 *a7)
{
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 Pool; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // r14
  __int64 v17; // rax
  __int64 v18; // r12
  char v19; // al
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // ecx
  __int64 SubsectionPte; // rax
  unsigned int v26; // r10d
  unsigned int v27; // edx
  unsigned int i; // r9d
  int v29; // ebx
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  __int64 DemandZeroPte; // rax
  __int64 v34; // rdx
  __int64 v35; // r11
  unsigned int v36; // r9d
  unsigned int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // [rsp+30h] [rbp-48h]
  int v42; // [rsp+90h] [rbp+18h]

  v42 = *(unsigned __int16 *)(a4 + 2);
  v9 = (*(_DWORD *)(a3 + 16) >> 12) + (unsigned int)((*(_DWORD *)(a3 + 16) & 0xFFF) != 0);
  if ( !(_DWORD)v9 )
  {
    return 3221225595LL;
  }
  v10 = 1LL;
  if ( (a5 & 0x100000) == 0 )
  {
    v10 = (unsigned int)*(unsigned __int16 *)(a4 + 2) + 1;
  }
  v11 = 56 * v10;
  Pool = MiAllocatePool(0x40uLL, 56 * v10 + 200);
  v13 = Pool;
  if ( Pool )
  {
    *(_DWORD *)(Pool + 56) |= 0x20u;
    v14 = Pool + v11 + 128;
    *(_QWORD *)(Pool + 96) = v14;
    v40 = v14;
    *(_QWORD *)(v14 + 24) = *(_QWORD *)(v14 + 24) & 0xFFFFFFFFFFFFFFF8uLL | 2;
    v15 = (__int64 *)MiAllocatePool(0x112uLL, 8 * v9);
    v16 = v15;
    if ( !v15 )
    {
      dword_140E2D978 = 27;
      v29 = -1073741670;
      goto LABEL_23;
    }
    memset_0(v15, 0, 8 * v9);
    v17 = MiAllocatePool(0x100uLL, 0x98uLL);
    v18 = v17;
    if ( !v17 )
    {
      dword_140E2D978 = 28;
      v29 = -1073741670;
      goto LABEL_32;
    }
    *(_QWORD *)(v17 + 40) = 0LL;
    *(_QWORD *)(v17 + 64) = v16;
    *(_QWORD *)v17 = v13;
    *(_DWORD *)(v17 + 8) = v9;
    *(_QWORD *)(v17 + 56) = v17 + 72;
    *(_QWORD *)(v17 + 24) = (unsigned __int64)(unsigned int)v9 << 12;
    *(_DWORD *)(v17 + 136) = *(_DWORD *)(a3 + 24);
    *(_DWORD *)(v17 + 140) = *(_DWORD *)(a3 + 16);
    *(_DWORD *)(v17 + 144) = *(_DWORD *)(a4 + 4);
    *(_DWORD *)(v17 + 128) = *a6;
    *(_QWORD *)(v17 + 72) = *(_QWORD *)a3 + *(unsigned int *)(a3 + 28);
    *(_QWORD *)(v17 + 88) = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(v17 + 96) = *(_QWORD *)(a3 + 40);
    *(_DWORD *)(v17 + 104) = *(unsigned __int16 *)(a3 + 50);
    *(_WORD *)(v17 + 110) = *(_WORD *)(a3 + 52);
    *(_WORD *)(v17 + 108) = *(_WORD *)(a3 + 54);
    *(_WORD *)(v17 + 112) = *(_WORD *)(a3 + 56);
    *(_WORD *)(v17 + 114) = *(_WORD *)(a3 + 58);
    *(_WORD *)(v17 + 118) = *(_WORD *)(a3 + 60);
    *(_DWORD *)(v17 + 132) = *(_DWORD *)(a3 + 64);
    if ( *(_DWORD *)(a3 + 68) || (v19 = 0, *(_DWORD *)(a3 + 28)) )
    {
      v19 = 1;
    }
    *(_BYTE *)(v18 + 122) = v19;
    *(_WORD *)(v18 + 116) = *(_WORD *)(a4 + 18);
    *(_WORD *)(v18 + 120) = *(_WORD *)a4;
    *(_DWORD *)(v18 + 124) = *(_DWORD *)(a3 + 20);
    *(_QWORD *)v13 = v18;
    *(_QWORD *)(v13 + 16) = v13 + 8;
    *(_QWORD *)(v13 + 8) = v13 + 8;
    *(_QWORD *)(v13 + 112) = 1LL;
    *(_QWORD *)(v13 + 24) = 1LL;
    if ( (a5 & 1) == 0 )
    {
      *(_QWORD *)(v13 + 48) = 1LL;
    }
    *(_DWORD *)(v13 + 88) = -1;
    v20 = *(_DWORD *)(v13 + 56) | 0x82;
    *(_QWORD *)(v13 + 104) = 0LL;
    *(_DWORD *)(v13 + 56) = v20 ^ (v20 ^ (a1 << 20)) & 0x7F00000;
    *(_BYTE *)(v18 + 14) = *(_BYTE *)(v18 + 14) & 0xDF | (*(_DWORD *)(a3 + 104) != 0 ? 0x20 : 0);
    *(_QWORD *)(v13 + 128) = v13;
    *(_QWORD *)(v18 + 32) = *(_QWORD *)a3;
    *(_QWORD *)(v13 + 136) = v16;
    if ( (a5 & 0x100000) == 0 )
    {
      v21 = *(unsigned int *)(a3 + 24);
      if ( (_DWORD)v21 )
      {
        v22 = *(unsigned int *)(a3 + 12);
        v23 = v21 + v22 - 1;
        if ( v23 <= (unsigned int)v21 )
        {
          dword_140E2D978 = 30;
        }
        else
        {
          v24 = (((v23 & -(int)v22 & 0xFFF) + 4095) >> 12)
              + (((unsigned __int64)(v22 + v21 - 1) >> 12) & ((unsigned __int64)~(v22 - 1) >> 12));
          *(_DWORD *)(v13 + 172) = v24;
          if ( v24 <= (unsigned int)v9 )
          {
            LODWORD(v9) = v9 - v24;
            *(_DWORD *)(v13 + 168) = *(_DWORD *)(a3 + 24) >> 9;
            *(_DWORD *)(v13 + 160) = ((*(_WORD *)(a3 + 24) & 0x1FF) << 20) | 2;
            SubsectionPte = MiMakeSubsectionPte(v13 + 128);
            v27 = *(_DWORD *)(v13 + 172);
            for ( i = 0; i < v27; ++i )
            {
              if ( v26 >= *(_DWORD *)(a3 + 24) )
              {
                *v16 = CLFS_LSN_NULL_EXT;
                *(_DWORD *)(v13 + 180) ^= (*(_DWORD *)(v13 + 180) ^ (*(_DWORD *)(v13 + 180) + 1)) & 0x3FFFFFFF;
              }
              else
              {
                *v16 = SubsectionPte;
              }
              v27 = *(_DWORD *)(v13 + 172);
              v26 += 4096;
              ++v16;
            }
            v16 -= v27;
            goto LABEL_20;
          }
          dword_140E2D978 = 31;
        }
      }
      else
      {
        dword_140E2D978 = 29;
      }
      v29 = -1073741701;
      goto LABEL_32;
    }
    *(_DWORD *)(v13 + 172) = v9;
    v31 = *(_QWORD *)a6;
    if ( (unsigned __int64)*(unsigned int *)(a3 + 16) <= *(_QWORD *)a6 )
    {
      v31 = *(unsigned int *)(a3 + 16);
    }
    *(_DWORD *)(v13 + 168) = v31 >> 9;
    *(_BYTE *)(v18 + 123) |= 8u;
    *(_BYTE *)(v18 + 122) = 1;
    *(_DWORD *)(v13 + 160) = ((v31 & 0x1FF) << 20) | 0xE;
    v32 = MiMakeSubsectionPte(v13 + 128);
    DemandZeroPte = MiMakeDemandZeroPte(7, v32);
    v37 = v36;
    v38 = v35;
    do
    {
      v39 = DemandZeroPte;
      if ( v37 < *a6 )
      {
        v39 = v34;
      }
      v37 += 4096;
      *v16++ = v39;
      --v38;
    }
    while ( v38 );
    *(_QWORD *)(v18 + 48) = v35;
    v16 -= v9;
LABEL_20:
    v29 = MiParseImageSectionHeaders(a5, (__int64 *)v13, a2, v42, a3, v9);
    if ( v29 >= 0 )
    {
      MiUpdateSystemProtoPtesTree(v40, 1);
      *a7 = v13;
      return 0LL;
    }
    if ( !v16 )
    {
      goto LABEL_39;
    }
LABEL_32:
    ExFreePoolWithTag(v16, 0);
    if ( v18 )
    {
LABEL_39:
      ExFreePoolWithTag((PVOID)v18, 0);
    }
LABEL_23:
    ExFreePoolWithTag((PVOID)v13, 0);
    return (unsigned int)v29;
  }
  dword_140E2D978 = 26;
  return 3221225626LL;
}
