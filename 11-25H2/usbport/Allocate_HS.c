/*
 * XREFs of Allocate_HS @ 0x180024D9C
 * Callers:
 *     Move_ep @ 0x180024C64 (Move_ep.c)
 *     Allocate_time_for_endpoint @ 0x18002C9F8 (Allocate_time_for_endpoint.c)
 * Callees:
 *     Allocate_check @ 0x1800252A4 (Allocate_check.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  __int64 v2; // r9
  int v3; // r14d
  __int64 v4; // r11
  unsigned int v5; // r15d
  __int64 v6; // r13
  unsigned int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // ebp
  unsigned int v16; // ebx
  int v17; // ecx
  unsigned int v18; // r12d
  __int64 v19; // r13
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r10
  __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // eax
  bool v26; // cc
  int v27; // eax
  __int64 v28; // rcx
  int v29; // ebx
  __int64 v30; // r10
  unsigned int v31; // esi
  bool v32; // cf
  int v33; // eax
  int v35; // ebx
  __int64 v36; // r10
  __int64 v37; // rsi
  unsigned int v38; // r14d
  unsigned int v39; // r8d
  int v40; // r8d
  int v41; // edx
  __int64 v42; // rax
  unsigned int v43; // r9d
  int v44; // eax
  int v45; // eax
  int v46; // ebx
  unsigned int v47; // r10d
  unsigned int v48; // esi
  int v49; // ebp
  __int64 v50; // rdx
  int v51; // eax
  unsigned int v52; // [rsp+60h] [rbp+8h]
  __int64 v54; // [rsp+70h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v4 = a1;
  v5 = 1;
  v6 = *(_QWORD *)(v2 + 3072);
  v54 = v6;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  v7 = (*(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  v8 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 3072) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    v10 = 0;
    if ( v8 != 3 )
      v10 = v9 + 36;
    v52 = v10;
    v11 = v9 + 58;
    if ( !v3 )
    {
      if ( v8 == 3 )
      {
        *(_DWORD *)(a1 + 32) = (*(_DWORD *)(a1 + 32) ^ ((unsigned __int8)*(_DWORD *)(a1 + 32) ^ (unsigned __int8)((unsigned __int16)*(_DWORD *)(a1 + 4) / 0xBCu + 1)) & 0xF) & 0xFFFFFF0F;
        goto LABEL_11;
      }
      v13 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
      v44 = *(char *)(v4 + 31) + 1;
      *(_DWORD *)(v4 + 32) = v13;
      if ( v44 < 6 )
        goto LABEL_63;
    }
  }
  else
  {
    v10 = v9 + 38;
    v52 = v9 + 38;
    v11 = v9 + 39;
    if ( v8 == 3 )
    {
      if ( v3 )
        goto LABEL_11;
      v12 = *(char *)(a1 + 31);
      v13 = (*(_DWORD *)(a1 + 32) & 0xFFFFFFF0 | 1) ^ ((*(_DWORD *)(a1 + 32) & 0xFFFFFFF0 | 1) ^ (16 * (v7 - v12) - 16)) & 0xF0;
      *(_DWORD *)(v4 + 32) = v13;
      if ( v7 <= 6 )
      {
        v14 = v13 + 16;
        if ( v12 != -1 )
          v14 = v13 + 32;
        goto LABEL_64;
      }
      if ( v7 == 7 && v12 != -1 )
      {
LABEL_63:
        v14 = v13 + 16;
LABEL_64:
        *(_DWORD *)(v4 + 32) = v13 ^ (v13 ^ v14) & 0xF0;
      }
    }
    else
    {
      v52 = v9 + 38;
      if ( !v3 )
      {
        v13 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
        v52 = v9 + 38;
        v45 = *(char *)(v4 + 31) + 1;
        *(_DWORD *)(v4 + 32) = v13;
        if ( v45 < 6 )
        {
          v52 = v9 + 38;
          goto LABEL_63;
        }
      }
    }
  }
LABEL_11:
  v15 = *(char *)(v4 + 31);
  v16 = v3 + *(unsigned __int8 *)(v4 + 30);
  if ( v15 == -1 )
  {
    v15 = 7;
    if ( v16 )
      --v16;
    else
      v16 = 31;
  }
  v17 = *(_DWORD *)(v4 + 32);
  v18 = 0;
  if ( (v17 & 0xF) != 0 )
  {
    v19 = v15;
    do
    {
      v20 = Allocate_check(v54 + 4 * (v15 + 8LL * v16), v11, 7000LL);
      v21 = *(_QWORD *)(v4 + 16);
      v23 = v19 + 8 * v22;
      v24 = v20 != 0 ? v5 : 0;
      v5 = 0;
      v25 = *(_DWORD *)(v21 + 4 * v23 + 1024) + 1;
      v26 = v25 <= 0x10;
      *(_DWORD *)(v21 + 4 * v23 + 1024) = v25;
      v27 = v15 + 1;
      if ( v26 )
        v5 = v24;
      v28 = v19 + 1;
      if ( v27 > 7 )
        v16 = ((_BYTE)v16 + 1) & 0x1F;
      v19 = 0LL;
      v15 = 0;
      if ( v27 <= 7 )
        v19 = v28;
      v17 = *(_DWORD *)(v4 + 32);
      ++v18;
      if ( v27 <= 7 )
        v15 = v27;
    }
    while ( v18 < (*(_DWORD *)(v4 + 32) & 0xFu) );
    v10 = v52;
    v3 = a2;
    v6 = v54;
  }
  if ( (v17 & 0xF0) != 0 )
  {
    v29 = (v17 & 0xF) + *(char *)(v4 + 31) + 1;
    v30 = v3 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v31 = 0;
    do
    {
      v32 = (unsigned int)Allocate_check(v6 + 4 * (v29 + 8 * v30), v10, 7000LL) != 0;
      v33 = v29 + 1;
      v5 &= -v32;
      if ( v29 + 1 > 7 )
        v30 = ((_BYTE)v30 + 1) & 0x1F;
      v17 = *(_DWORD *)(v4 + 32);
      ++v31;
      v29 = 0;
      if ( v33 <= 7 )
        v29 = v33;
    }
    while ( v31 < (unsigned __int8)v17 >> 4 );
    v3 = a2;
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x10) != 0 )
  {
    v46 = *(char *)(v4 + 31);
    v47 = v3 + *(unsigned __int8 *)(v4 + 30);
    if ( v46 == -1 )
    {
      v46 = 7;
      if ( v47 )
        --v47;
      else
        v47 = 31;
    }
    v48 = 0;
    if ( (v17 & 0xF) != 0 )
    {
      v49 = 0;
      do
      {
        v50 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) - v49;
        if ( (unsigned int)v50 > 0xBC )
          v50 = 188LL;
        v32 = (unsigned int)Allocate_check(v6 + 4 * (v46 + 8LL * v47), v50, 7000LL) != 0;
        v51 = v46 + 1;
        v5 &= -v32;
        if ( v46 + 1 > 7 )
          v47 = ((_BYTE)v47 + 1) & 0x1F;
        ++v48;
        v49 += 188;
        v46 = 0;
        if ( v51 <= 7 )
          v46 = v51;
      }
      while ( v48 < (*(_DWORD *)(v4 + 32) & 0xFu) );
    }
  }
  else if ( (v17 & 0xF0) != 0 )
  {
    v35 = (v17 & 0xF) + *(char *)(v4 + 31) + 1;
    v36 = v3 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v37 = v35;
    v38 = 0;
    do
    {
      v39 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v37 + 8 * v36));
      if ( v39 < 0xBC )
      {
        v43 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
        if ( 188 - v39 < v43 )
        {
          v43 = 0;
          if ( 188 != v39 )
            v43 = 188 - v39;
        }
        v5 &= -((unsigned int)Allocate_check(v6 + 4 * (8 * v36 + v35), v43, 7000LL) != 0);
      }
      v40 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) < 0xBCu )
        v40 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
      v41 = v35 + 1;
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v37 + 8 * v36)) += v40;
      v42 = v37 + 1;
      if ( v35 + 1 > 7 )
        v36 = ((_BYTE)v36 + 1) & 0x1F;
      v37 = 0LL;
      v35 = 0;
      if ( v41 <= 7 )
        v37 = v42;
      ++v38;
      if ( v41 <= 7 )
        v35 = v41;
    }
    while ( v38 < (unsigned __int8)*(_DWORD *)(v4 + 32) >> 4 );
  }
  return v5;
}
