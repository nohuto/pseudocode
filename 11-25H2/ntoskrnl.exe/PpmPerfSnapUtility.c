/*
 * XREFs of PpmPerfSnapUtility
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     memmove
 *     PpmHeteroIsMultiClassParkingEnabled
 */

void __fastcall PpmPerfSnapUtility(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r11
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rdi
  __int64 v7; // r12
  _QWORD *v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  _BYTE *v14; // rbx
  unsigned __int64 v15; // rcx
  char v16; // cl
  unsigned __int64 v17; // rcx
  char v18; // cl
  unsigned __int64 v19; // rcx
  char v20; // cl
  unsigned __int64 v21; // rcx
  char v22; // cl
  unsigned int v23; // esi
  __int64 v24; // rbp
  signed int v25; // ebx
  __int64 v26; // r12
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  unsigned __int8 v31; // cl
  unsigned int v32; // r10d
  unsigned int j; // eax
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  char v37; // cl
  char v38; // cl
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  unsigned int v41; // r10d
  unsigned int v42; // r8d
  __int64 v43; // rax
  unsigned int v44; // r10d
  unsigned int i; // r8d
  __int64 v46; // rax
  unsigned __int64 v47; // [rsp+20h] [rbp-68h]
  __int64 v48; // [rsp+28h] [rbp-60h]
  __int64 v49; // [rsp+30h] [rbp-58h]
  __int16 v50; // [rsp+90h] [rbp+8h]
  __int64 v51; // [rsp+98h] [rbp+10h]
  int v52; // [rsp+A0h] [rbp+18h]
  __int64 v53; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 16);
  v53 = v1;
  if ( !v1 )
  {
    return;
  }
  v3 = 1LL;
  v4 = *(_QWORD *)(v1 + 104) - *(_QWORD *)(v1 + 40);
  v5 = v4;
  v6 = *(_DWORD **)(v1 + 152);
  v7 = *(_QWORD *)(v1 + 96) - *(_QWORD *)(v1 + 32);
  v8 = *(_QWORD **)(v1 + 88);
  v49 = v7;
  v47 = v4;
  v9 = *(_QWORD *)v6 - *v8;
  if ( !v4 )
  {
    v5 = 1LL;
  }
  v10 = (*(_QWORD *)(v1 + 128) - *(_QWORD *)(v1 + 64)) / v5;
  v11 = *(_QWORD *)v6 - *v8;
  v52 = v10;
  if ( !v9 )
  {
    v11 = 1LL;
  }
  LODWORD(v12) = (unsigned __int8)(100LL * (*((_QWORD *)v6 + 1) - v8[1]) / v11);
  if ( (unsigned int)v12 > 0x64 )
  {
    LOWORD(v12) = 100;
  }
  v13 = *(_QWORD *)(a1 + 8);
  v48 = v13;
  v50 = v12;
  if ( !(_DWORD)v10 )
  {
    if ( v13 )
    {
      v52 = *(_DWORD *)(v13 + 136);
    }
    else
    {
      v52 = 100;
    }
  }
  v14 = (_BYTE *)(a1 + 68);
  if ( !*(_BYTE *)(a1 + 68) )
  {
    if ( PpmHeteroIsMultiClassParkingEnabled() )
    {
      *(_BYTE *)(v1 + 237) = 100;
    }
    goto LABEL_52;
  }
  v15 = *(_QWORD *)v6 - *v8;
  if ( !v9 )
  {
    v15 = 1LL;
  }
  v16 = 100LL * (*((_QWORD *)v6 + 2) - v8[2]) / v15;
  if ( (unsigned __int8)v16 > 0x64u )
  {
    v16 = 100;
  }
  *(_BYTE *)(v1 + 232) = v16;
  v17 = v9;
  if ( !v9 )
  {
    v17 = 1LL;
  }
  v18 = 100LL * (*((_QWORD *)v6 + 3) - v8[3]) / v17;
  if ( (unsigned __int8)v18 > 0x64u )
  {
    v18 = 100;
  }
  *(_BYTE *)(v1 + 233) = v18;
  v19 = v9;
  if ( !v9 )
  {
    v19 = 1LL;
  }
  v20 = 100LL * (*((_QWORD *)v6 + 4) - v8[4]) / v19;
  if ( (unsigned __int8)v20 > 0x64u )
  {
    v20 = 100;
  }
  *(_BYTE *)(v1 + 234) = v20;
  v21 = v9;
  if ( !v9 )
  {
    v21 = 1LL;
  }
  v22 = 100LL * (*((_QWORD *)v6 + 5) - v8[5]) / v21;
  if ( (unsigned __int8)v22 > 0x64u )
  {
    v22 = 100;
  }
  *(_BYTE *)(v1 + 235) = v22;
  if ( !PopHeteroSystem )
  {
    *(_BYTE *)(v1 + 236) = 100;
    v38 = 100;
    goto LABEL_51;
  }
  v12 = 0LL;
  v23 = 0;
  v51 = 0LL;
  v24 = 0LL;
  do
  {
    v25 = 0;
    v26 = 2LL * (int)v23;
    do
    {
      if ( !PpmHeteroHgsParkingEnabled && PpmHeteroMultiClassParkingEnabled )
      {
        v27 = v26 + v25;
        v28 = KiDynamicHeteroCpuPolicy[v27];
        if ( v28 == 4 )
        {
          goto LABEL_64;
        }
        v29 = v28 - 1;
        if ( !v29 || (v30 = v29 - 1) == 0 )
        {
          v31 = KiMultiCoreHeteroUpperArchThreshold[v27];
          goto LABEL_65;
        }
        if ( v30 == 1 )
        {
LABEL_64:
          v31 = KiMultiCoreHeteroLowerArchThreshold[v27];
        }
        else
        {
          v31 = -1;
        }
LABEL_65:
        if ( v31 > *(_BYTE *)(a1 + 88) )
        {
          v44 = v6[12];
          for ( i = 0; i < v44; v12 += *(_QWORD *)&v6[2 * v46 + 14] - v8[v46 + 7] )
          {
            v46 = v44 * (v25 + 2 * v23) + i++;
          }
        }
        else if ( v31 == *(_BYTE *)(a1 + 88) )
        {
          v41 = v6[12];
          v42 = 0;
          if ( v41 )
          {
            do
            {
              v43 = v41 * (v25 + 2 * v23) + v42++;
              v24 += *(_QWORD *)&v6[2 * v43 + 14] - v8[v43 + 7];
            }
            while ( v42 < v41 );
            v51 = v24;
          }
        }
        goto LABEL_40;
      }
      if ( KiDynamicHeteroCpuPolicy[v26 + v25] != 3 )
      {
        v32 = v6[12];
        for ( j = 0; j < v32; v12 += *(_QWORD *)&v6[2 * v34 + 14] - v8[v34 + 7] )
        {
          v34 = v32 * (v25 + 2 * v23) + j++;
        }
      }
LABEL_40:
      ++v25;
    }
    while ( (unsigned int)v25 < 2 );
    ++v23;
  }
  while ( v23 < 7 );
  v1 = v53;
  v4 = v47;
  v3 = 1LL;
  v7 = v49;
  v35 = v9;
  if ( !v9 )
  {
    v35 = 1LL;
  }
  v36 = 100 * v12;
  LOWORD(v12) = v50;
  v37 = v36 / v35;
  if ( (unsigned __int8)v37 > 0x64u )
  {
    v37 = 100;
  }
  *(_BYTE *)(v53 + 236) = v37;
  if ( !v9 )
  {
    v9 = 1LL;
  }
  v38 = 100 * v51 / v9;
  if ( (unsigned __int8)v38 > 0x64u )
  {
    v38 = 100;
  }
  v13 = v48;
LABEL_51:
  *(_BYTE *)(v1 + 237) = v38;
  v14 = (_BYTE *)(a1 + 68);
LABEL_52:
  *(_WORD *)(a1 + 60) = v12;
  if ( v13 )
  {
    v39 = v4;
    if ( !v4 )
    {
      v39 = v3;
    }
    v40 = (*(_QWORD *)(v1 + 120) - *(_QWORD *)(v1 + 56)) / v39;
    if ( !(_DWORD)v40 )
    {
      LODWORD(v40) = *(_DWORD *)(v13 + 132);
      v14 = (_BYTE *)(a1 + 68);
    }
    *(_DWORD *)(v13 + 132) = v40;
    *(_DWORD *)(v13 + 136) = v52;
  }
  *(_OWORD *)(v1 + 32) = *(_OWORD *)(v1 + 96);
  *(_OWORD *)(v1 + 48) = *(_OWORD *)(v1 + 112);
  *(_OWORD *)(v1 + 64) = *(_OWORD *)(v1 + 128);
  *(_QWORD *)(v1 + 80) = *(_QWORD *)(v1 + 144);
  memmove(v8, v6, 112 * v6[12] + 56);
  if ( *v14 )
  {
    *(_QWORD *)(a1 + 104) += v4;
    *(_QWORD *)(a1 + 112) += v7;
  }
}
