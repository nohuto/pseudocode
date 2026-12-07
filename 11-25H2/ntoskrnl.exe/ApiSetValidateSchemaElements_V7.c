/*
 * XREFs of ApiSetValidateSchemaElements_V7
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetValidateSchemaFormat_V7
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetValidateSchemaElements_V7(__int64 a1)
{
  unsigned int v1; // r11d
  unsigned __int16 *v2; // r9
  unsigned int v3; // edx
  unsigned int v5; // r10d
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int16 v10; // bx
  __int64 v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // r9
  unsigned int v18; // ecx
  __int64 v19; // r9

  v1 = *(unsigned __int16 *)(a1 + 48);
  v2 = (unsigned __int16 *)(a1 + 18);
  v3 = 0;
  v5 = 0;
  if ( *(_WORD *)(a1 + 48) )
  {
    v6 = *v2;
    v7 = *(unsigned __int8 *)(a1 + 52);
    v8 = *(unsigned int *)(a1 + 44);
    while ( 1 )
    {
      v9 = v8 + v7 * v5 - v6;
      v10 = *(_WORD *)(v9 + a1 + 4);
      if ( ((*(_BYTE *)(v9 + a1 + 10) & 2) != 0) != (v10 != 0xFFFF) )
      {
        break;
      }
      if ( (*(_BYTE *)(v9 + a1 + 10) & 2) != 0 )
      {
        if ( v10 >= *(_WORD *)(a1 + 96) )
        {
          break;
        }
        v11 = *(unsigned int *)(a1 + 92);
        v12 = *(_DWORD *)(a1 + 40);
        v13 = a1 + *(unsigned __int8 *)(a1 + 100) * (unsigned __int64)*(unsigned __int16 *)(v9 + a1 + 4) - v6;
        v14 = *(_DWORD *)(v11 + v13 + 4);
        if ( v14 > v12 )
        {
          break;
        }
        v15 = v14 + 2 * *(unsigned __int16 *)(v11 + v13 + 8);
        if ( v15 < v14 )
        {
          return v3;
        }
        if ( v15 > v12 )
        {
          break;
        }
      }
      if ( ++v5 >= v1 )
      {
        goto LABEL_10;
      }
    }
    return (unsigned int)-1073741596;
  }
LABEL_10:
  v16 = 0;
  if ( *(_WORD *)(a1 + 60) )
  {
    v17 = *v2;
    while ( *(_WORD *)(*(unsigned int *)(a1 + 56) + *(unsigned __int8 *)(a1 + 64) * (unsigned __int64)v16 - v17 + a1 + 4) < (unsigned __int16)v1 )
    {
      if ( ++v16 >= *(unsigned __int16 *)(a1 + 60) )
      {
        v2 = (unsigned __int16 *)(a1 + 18);
        goto LABEL_15;
      }
    }
    return (unsigned int)-1073741596;
  }
LABEL_15:
  v18 = 0;
  if ( *(_WORD *)(a1 + 72) )
  {
    v19 = *v2;
    while ( *(_WORD *)(*(unsigned int *)(a1 + 68) + *(unsigned __int8 *)(a1 + 76) * (unsigned __int64)v18 - v19 + a1 + 4) < (unsigned __int16)v1 )
    {
      if ( ++v18 >= *(unsigned __int16 *)(a1 + 72) )
      {
        return v3;
      }
    }
    return (unsigned int)-1073741596;
  }
  return v3;
}
