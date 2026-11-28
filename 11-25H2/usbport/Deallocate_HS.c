/*
 * XREFs of Deallocate_HS @ 0x18002D3AC
 * Callers:
 *     Move_ep @ 0x180024C64 (Move_ep.c)
 *     Deallocate_endpoint_budget @ 0x18002D60C (Deallocate_endpoint_budget.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x1800273B8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rbp
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned int v7; // edx
  int v8; // ecx
  unsigned int v9; // r9d
  int v10; // r11d
  __int64 v11; // rax
  int v12; // r11d
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 result; // rax
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // r9
  int v21; // edi
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // ebx
  __int64 v26; // r9
  __int64 v27; // rdi
  int v28; // ecx
  unsigned int v29; // esi
  int v30; // edx
  __int64 v31; // rcx
  int v32; // [rsp+40h] [rbp+8h] BYREF
  int v33; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v33 = 0;
  v32 = 0;
  v4 = *(_QWORD *)(v2 + 3072);
  Compute_HS_Overheads(a1, &v33, &v32);
  LODWORD(v6) = *(char *)(v5 + 31);
  v7 = a2 + *(unsigned __int8 *)(v5 + 30);
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = 7;
    if ( v7 )
      --v7;
    else
      v7 = 31;
  }
  v8 = *(_DWORD *)(v5 + 32);
  v9 = 0;
  if ( (v8 & 0xF) != 0 )
  {
    v10 = v33;
    v6 = (int)v6;
    do
    {
      *(_DWORD *)(v4 + 4 * (v6 + 8LL * v7)) -= v10;
      --*(_DWORD *)(*(_QWORD *)(v5 + 16) + 4 * (v6 + 8LL * v7) + 1024);
      v11 = v6 + 1;
      if ( v6 + 1 > 7 )
        v7 = ((_BYTE)v7 + 1) & 0x1F;
      v8 = *(_DWORD *)(v5 + 32);
      v6 = 0LL;
      ++v9;
      if ( v11 <= 7 )
        v6 = v11;
    }
    while ( v9 < (*(_DWORD *)(v5 + 32) & 0xFu) );
  }
  if ( (v8 & 0xF0) != 0 )
  {
    v12 = v32;
    v13 = a2 + (unsigned int)*(unsigned __int8 *)(v5 + 30);
    v14 = *(char *)(v5 + 31) + 1 + (v8 & 0xF);
    v15 = 0;
    do
    {
      *(_DWORD *)(v4 + 4 * (v14 + 8 * v13)) -= v12;
      v16 = v14 + 1;
      if ( v14 + 1 > 7 )
        v13 = ((_BYTE)v13 + 1) & 0x1F;
      v8 = *(_DWORD *)(v5 + 32);
      v14 = 0LL;
      ++v15;
      if ( v16 <= 7 )
        v14 = v16;
    }
    while ( v15 < (unsigned __int8)v8 >> 4 );
  }
  result = *(unsigned int *)(v5 + 8);
  if ( (result & 0x10) != 0 )
  {
    result = (unsigned int)*(char *)(v5 + 31);
    v18 = a2 + *(unsigned __int8 *)(v5 + 30);
    if ( (_DWORD)result == -1 )
    {
      result = 7LL;
      if ( v18 )
        --v18;
      else
        v18 = 31;
    }
    v19 = 0;
    if ( (v8 & 0xF) != 0 )
    {
      v20 = (int)result;
      v21 = 0;
      do
      {
        v22 = (unsigned __int16)*(_DWORD *)(v5 + 4) + ((unsigned __int16)*(_DWORD *)(v5 + 4) >> 4) - v21;
        v23 = v20 + 1;
        if ( v22 > 0xBC )
          v22 = 188;
        *(_DWORD *)(v4 + 4 * (v20 + 8LL * v18)) -= v22;
        if ( v23 > 7 )
          v18 = ((_BYTE)v18 + 1) & 0x1F;
        v20 = 0LL;
        ++v19;
        v21 += 188;
        if ( v23 <= 7 )
          v20 = v23;
        result = *(_DWORD *)(v5 + 32) & 0xF;
      }
      while ( v19 < (unsigned int)result );
    }
  }
  else if ( (v8 & 0xF0) != 0 )
  {
    v24 = a2 + (unsigned int)*(unsigned __int8 *)(v5 + 30);
    v25 = 0;
    v26 = *(char *)(v5 + 31) + 1 + (v8 & 0xF);
    do
    {
      v27 = v26 + 8 * v24;
      v28 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v5 + 4) + ((unsigned __int16)*(_DWORD *)(v5 + 4) >> 4) < 0xBCu )
        v28 = (unsigned __int16)*(_DWORD *)(v5 + 4) + ((unsigned __int16)*(_DWORD *)(v5 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v5 + 16) + 4 * v27) -= v28;
      v29 = *(_DWORD *)(*(_QWORD *)(v5 + 16) + 4 * v27);
      if ( v29 < 0xBC )
      {
        v30 = 188 - v29;
        if ( 188 - v29 >= (unsigned __int16)*(_DWORD *)(v5 + 4) + ((unsigned __int16)*(_DWORD *)(v5 + 4) >> 4) )
          v30 = (unsigned __int16)*(_DWORD *)(v5 + 4) + ((unsigned __int16)*(_DWORD *)(v5 + 4) >> 4);
        *(_DWORD *)(v4 + 4 * v27) -= v30;
      }
      v31 = v26 + 1;
      if ( v26 + 1 > 7 )
        v24 = ((_BYTE)v24 + 1) & 0x1F;
      v26 = 0LL;
      ++v25;
      if ( v31 <= 7 )
        v26 = v31;
      result = (unsigned __int8)*(_DWORD *)(v5 + 32) >> 4;
    }
    while ( v25 < (unsigned int)result );
  }
  return result;
}
