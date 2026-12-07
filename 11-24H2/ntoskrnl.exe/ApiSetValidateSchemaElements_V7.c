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
  unsigned int v1; // ebx
  unsigned int v2; // r8d
  unsigned int i; // edx
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r10
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned int v12; // r11d
  unsigned int v13; // ecx
  unsigned int j; // r10d
  unsigned int k; // r10d

  v1 = *(unsigned __int16 *)(a1 + 48);
  v2 = 0;
  for ( i = 0; i < v1; ++i )
  {
    v5 = *(unsigned __int16 *)(a1 + 18);
    v6 = *(unsigned int *)(a1 + 44);
    v7 = a1 + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)i - v5;
    if ( (*(_BYTE *)(v6 + v7 + 10) & 2) != 0 )
    {
      v8 = *(unsigned __int16 *)(v6 + v7 + 4);
      if ( (unsigned __int16)v8 >= *(_WORD *)(a1 + 96) )
      {
        return (unsigned int)-1073741596;
      }
      v9 = *(unsigned int *)(a1 + 92);
      v10 = *(_DWORD *)(a1 + 40);
      v11 = a1 + *(unsigned __int8 *)(a1 + 100) * v8 - v5;
      v12 = *(_DWORD *)(v9 + v11 + 4);
      if ( v12 > v10 )
      {
        return (unsigned int)-1073741596;
      }
      v13 = v12 + 2 * *(unsigned __int16 *)(v9 + v11 + 8);
      if ( v13 < v12 )
      {
        return v2;
      }
      if ( v13 > v10 )
      {
        return (unsigned int)-1073741596;
      }
    }
  }
  for ( j = 0; j < *(unsigned __int16 *)(a1 + 60); ++j )
  {
    if ( *(_WORD *)(*(unsigned int *)(a1 + 56)
                  + a1
                  + j * (unsigned __int64)*(unsigned __int8 *)(a1 + 64)
                  - *(unsigned __int16 *)(a1 + 18)
                  + 4) >= (unsigned __int16)v1 )
    {
      return (unsigned int)-1073741596;
    }
  }
  for ( k = 0; k < *(unsigned __int16 *)(a1 + 72); ++k )
  {
    if ( *(_WORD *)(*(unsigned int *)(a1 + 68)
                  + a1
                  + k * (unsigned __int64)*(unsigned __int8 *)(a1 + 76)
                  - *(unsigned __int16 *)(a1 + 18)
                  + 4) >= (unsigned __int16)v1 )
    {
      return (unsigned int)-1073741596;
    }
  }
  return v2;
}
