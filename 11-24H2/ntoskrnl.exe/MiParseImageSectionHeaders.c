/*
 * XREFs of MiParseImageSectionHeaders
 * Callers:
 *     MiBuildImageControlArea
 * Callees:
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 */

__int64 __fastcall MiParseImageSectionHeaders(int a1, __int64 *a2, __int64 a3, int a4, __int64 a5, unsigned int a6)
{
  __int64 v6; // rdi
  __int64 *v7; // r11
  int v8; // r10d
  unsigned int *v11; // rbx
  __int64 v12; // r9
  __int64 v14; // rdx
  unsigned int v15; // r15d
  unsigned int v16; // r13d
  unsigned int v17; // ebp
  int v18; // eax
  __int64 v19; // r11
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // r15d
  unsigned int v23; // r9d
  unsigned int v24; // eax
  int v25; // r9d
  int v26; // r8d
  int v27; // edx
  unsigned int v28; // ecx
  __int64 v29; // rax
  char v30; // r15
  __int64 SubsectionPte; // rax
  __int64 v32; // rdx
  __int64 DemandZeroPte; // rax
  int v34; // edx
  __int64 v35; // r8
  char v36; // cl
  unsigned int v37; // edx
  unsigned int v38; // r15d
  _QWORD *v39; // r12
  unsigned int *v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // r8d
  char v44; // [rsp+20h] [rbp-68h]
  unsigned int v45; // [rsp+24h] [rbp-64h]
  unsigned int v46; // [rsp+28h] [rbp-60h]
  unsigned int v47; // [rsp+2Ch] [rbp-5Ch]
  __int64 v48; // [rsp+30h] [rbp-58h]
  __int64 v49; // [rsp+38h] [rbp-50h]
  __int64 v50; // [rsp+40h] [rbp-48h]
  char v52; // [rsp+98h] [rbp+10h]
  unsigned int v53; // [rsp+B8h] [rbp+30h]

  v6 = *a2;
  v7 = a2 + 16;
  v8 = a1;
  v48 = a2[17] + 8LL * *((unsigned int *)a2 + 43);
  *(_BYTE *)(*a2 + 14) = *(_BYTE *)(*a2 + 14) & 0xE0 | 7;
  if ( (a1 & 0x100000) != 0 )
  {
    v41 = (unsigned int *)(a3 + 16);
    while ( a4 )
    {
      v42 = *(v41 - 2);
      if ( !v42 )
      {
        v42 = *v41;
      }
      v43 = v41[1];
      if ( v43 + *v41 < v43 )
      {
        dword_140E2D878 = 16;
        return 3221225595LL;
      }
      if ( v43 != *(v41 - 1) || v42 > *v41 )
      {
        dword_140E2D878 = 17;
        return 3221225595LL;
      }
      v41 += 10;
      --a4;
    }
    a2[15] = *(unsigned int *)(v6 + 8);
    return 0LL;
  }
  else
  {
    v11 = (unsigned int *)(a3 + 20);
    v12 = a5;
    v14 = *(_QWORD *)(v6 + 32) + (unsigned int)(*((_DWORD *)a2 + 43) << 12);
    v15 = *(_DWORD *)(a5 + 12);
    v16 = *(_DWORD *)(*(_QWORD *)(v6 + 56) + 56LL) + 1;
    v49 = v14;
    v47 = v15;
    v50 = *(_QWORD *)(v6 + 56);
    while ( a4 )
    {
      v17 = *(v11 - 3);
      if ( !v17 )
      {
        v17 = *(v11 - 1);
      }
      v18 = *(v11 - 1);
      if ( !v18 && *v11 )
      {
        if ( (v8 & 0x4000) != 0 && (v8 & 0x10000) == 0 )
        {
          dword_140E2D878 = 18;
          return 3221225595LL;
        }
        *v11 = 0;
      }
      if ( *v11 + v18 < *v11 )
      {
        dword_140E2D878 = 19;
        return 3221225595LL;
      }
      v7[2] = (__int64)(v7 + 7);
      v19 = (__int64)(v7 + 7);
      *(_QWORD *)v19 = a2;
      if ( v14 != *(_QWORD *)v12 + *(v11 - 2) || !v17 )
      {
        dword_140E2D878 = 20;
        return 3221225595LL;
      }
      if ( v15 + v17 - 1 <= v17 )
      {
        dword_140E2D878 = 21;
        return 3221225595LL;
      }
      v20 = ((v17 + (unsigned __int64)v15 - 1) >> 12) & (~((unsigned __int64)v15 - 1) >> 12);
      *(_DWORD *)(v19 + 44) = v20;
      if ( v20 > a6 )
      {
        dword_140E2D878 = 22;
        return 3221225595LL;
      }
      v21 = ((v17 + (unsigned __int64)v15 - 1) >> 12) & (~((unsigned __int64)v15 - 1) >> 12);
      if ( a4 == 1 && v20 != a6 )
      {
        *(_DWORD *)(v19 + 44) = a6;
        v21 = a6;
      }
      a6 -= v21;
      v22 = *v11 >> 9;
      *(_DWORD *)(v19 + 36) = v22;
      v53 = a6;
      v23 = -*(_DWORD *)(v12 + 8) & (*(_DWORD *)(v12 + 8) + *(v11 - 1) + *v11 - 1);
      if ( v23 < *v11 )
      {
        dword_140E2D878 = 23;
        return 3221225595LL;
      }
      v24 = v23;
      v25 = (v23 & 0x1FF) << 20;
      *(_DWORD *)(v19 + 40) = (v24 >> 9) - v22;
      *(_QWORD *)(v19 + 8) = v48;
      v26 = v11[4];
      v27 = ((unsigned int)v26 >> 29) & 1 | 2;
      if ( (v26 & 0x40000000) == 0 )
      {
        v27 = (v11[4] >> 29) & 1;
      }
      v28 = v27 | 4;
      if ( v26 >= 0 )
      {
        v28 = v27;
      }
      v29 = v28 | 8;
      if ( (v26 & 0x10000000) == 0 )
      {
        v29 = v28;
      }
      v30 = *((_BYTE *)MiImageProtectionArray + v29);
      if ( (v30 & 2) != 0 )
      {
        *(_BYTE *)(v50 + 50) = 1;
      }
      *(_DWORD *)(v19 + 32) = v25 | (2 * (v30 & 0x1F));
      SubsectionPte = MiMakeSubsectionPte(v19);
      DemandZeroPte = MiMakeDemandZeroPte(v30, v32, SubsectionPte);
      if ( !*v11 )
      {
        v35 = DemandZeroPte;
      }
      v16 = *v11 + *(v11 - 1);
      v36 = 0;
      v52 = 0;
      v44 = 0;
      if ( (v30 & 4) != 0 )
      {
        if ( (v30 & 5) == 5 )
        {
          v44 = 1;
        }
        else
        {
          v36 = 1;
          v52 = 1;
          *((_DWORD *)v7 + 8) = v34 | 0x20000;
          *((_DWORD *)a2 + 14) |= 0x20000u;
        }
      }
      v37 = 0;
      v38 = 0;
      v46 = *(v11 - 1);
      v45 = 0;
      if ( *((_DWORD *)v7 + 11) )
      {
        v39 = (_QWORD *)v48;
        do
        {
          if ( v38 >= v17 )
          {
            *v39 = CLFS_LSN_NULL_EXT;
            v36 = v52;
            *((_DWORD *)v7 + 13) ^= (*((_DWORD *)v7 + 13) ^ (*((_DWORD *)v7 + 13) + 1)) & 0x3FFFFFFF;
            v37 = v45;
          }
          else
          {
            if ( v36 )
            {
              ++*(_QWORD *)(v6 + 16);
            }
            if ( v44 )
            {
              ++*(_QWORD *)(v6 + 48);
            }
            if ( v38 >= v46 )
            {
              *v39 = DemandZeroPte;
              v36 = v52;
              if ( !((unsigned __int8)v52 | (unsigned __int8)v44) )
              {
                ++*(_QWORD *)(v6 + 16);
              }
            }
            else
            {
              ++a2[15];
              *v39 = v35;
            }
          }
          v49 += 4096LL;
          ++v37;
          v38 += 4096;
          v45 = v37;
          ++v39;
        }
        while ( v37 < *((_DWORD *)v7 + 11) );
        v8 = a1;
        v48 = (__int64)v39;
        a6 = v53;
      }
      v14 = v49;
      v11 += 10;
      v12 = a5;
      --a4;
      v15 = v47;
    }
    if ( v16 > *(_DWORD *)(v50 + 56) )
    {
      dword_140E2D878 = 24;
    }
    else
    {
      if ( a6 < *(_DWORD *)(v12 + 12) >> 12 )
      {
        return 0LL;
      }
      dword_140E2D878 = 25;
    }
    return 3221225595LL;
  }
}
