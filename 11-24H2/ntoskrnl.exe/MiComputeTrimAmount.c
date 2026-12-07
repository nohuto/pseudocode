/*
 * XREFs of MiComputeTrimAmount
 * Callers:
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     MiIsStoreProcess
 */

unsigned __int64 __fastcall MiComputeTrimAmount(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r9
  __int64 v4; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // ecx
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // r10
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int8 v15; // al
  char v16; // cl
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  char v23; // [rsp+42h] [rbp+1Ah]

  v2 = a2;
  v3 = a1;
  v4 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a2 + 174));
  if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 96)
    || *(_QWORD *)(v4 + 18688) >= *(_QWORD *)(a1 + 72) && (*(_BYTE *)(a1 + 3) < 3u || (*(_BYTE *)a1 & 0x7F) != 0) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 144);
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL);
  if ( v5 <= v6 )
  {
    return 0LL;
  }
  v7 = *(_DWORD *)(a2 + 184);
  v23 = BYTE2(v7);
  if ( (v7 & 0xF) == 0 )
  {
    if ( (v7 & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)(a2 - 524) & 0x40) != 0 )
      {
        goto LABEL_19;
      }
    }
    else if ( v5 <= *(_QWORD *)(a2 + 112) )
    {
      return 0LL;
    }
  }
  v5 = (v5 - *(_QWORD *)(a2 + 112)) & -(__int64)(*(_QWORD *)(a2 + 112) < v5);
  if ( (*(_DWORD *)(a2 + 184) & 0xF) == 0 && MiIsStoreProcess(a2 - 1024) && *(_BYTE *)(v4 + 1712) )
  {
    if ( (*(_BYTE *)v3 & 0x7Fu) < 4 )
    {
      goto LABEL_18;
    }
    v9 = 20000LL;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 17600) + 312LL) > 0x4E20uLL )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v4 + 17600) + 312LL);
    }
    if ( *(_QWORD *)(v4 + 18688) >= v9 )
    {
LABEL_18:
      v5 = 0LL;
    }
  }
LABEL_19:
  v10 = *(unsigned __int8 *)(v3 + 1);
  v11 = 0LL;
  if ( (unsigned int)v10 >= 8 )
  {
    return 0LL;
  }
  v12 = (__int64 *)(v2 + 40 + 8 * v10);
  v13 = (unsigned int)(8 - v10);
  do
  {
    v14 = *v12++;
    v11 += v14;
    --v13;
  }
  while ( v13 );
  if ( !v11 )
  {
    return 0LL;
  }
  v15 = *(_BYTE *)v3 & 0x7F;
  if ( v15 > 1u )
  {
    if ( v15 == 4 && *(_QWORD *)(v4 + 18688) < 0xE0uLL )
    {
      v20 = *(_QWORD *)(v2 + 144);
      if ( v20 <= v6 )
      {
        return 0LL;
      }
      v5 = v20 - v6;
    }
    else
    {
      if ( *(_QWORD *)(v3 + 96) > *(_QWORD *)(v3 + 80) )
      {
        return 0LL;
      }
      if ( v23 != 2 )
      {
        v21 = *(_QWORD *)(v3 + 104);
        v22 = *(_QWORD *)(v3 + 88);
        if ( v21 > v22 )
        {
          v11 /= v21 / v22;
        }
      }
      if ( v11 > v5 )
      {
        v11 = v5;
      }
      v5 = v11;
    }
  }
  else
  {
    v16 = 1;
    if ( v23 == 2 )
    {
      v16 = 3;
    }
    v17 = v11 >> v16;
    v18 = *(_QWORD *)(v3 + 104);
    if ( v18 >= v11 )
    {
      v19 = v11 * (100 * v11 / v18) / 0x64;
      if ( v17 < v19 )
      {
        v17 = v19;
      }
    }
    if ( v17 <= v5 )
    {
      v5 = v17;
    }
  }
  result = *(_QWORD *)(v3 + 80) - *(_QWORD *)(v3 + 96);
  if ( v5 <= result )
  {
    result = v5;
  }
  ++*(_DWORD *)(*(_QWORD *)(v4 + 17600) + 4LL * (*(_BYTE *)v3 & 0x7F) + 468);
  return result;
}
