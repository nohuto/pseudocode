/*
 * XREFs of ConvertToInteger
 * Callers:
 *     Concat
 *     ToInteger
 *     ValidateArgTypes
 * Callees:
 *     _strtoui64_0
 *     FreeDataBuffs
 *     memmove
 */

__int64 __fastcall ConvertToInteger(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // r8d
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  int v11; // r8d
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int128 v15; // [rsp+20h] [rbp-38h]
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  v2 = *(unsigned __int16 *)(a1 + 2);
  v17 = 0LL;
  v15 = 0LL;
  WORD1(v15) = 1;
  v16 = 0LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    v11 = v5 - 1;
    if ( !v11 )
    {
      v6 = strtoui64_0(*(const char **)(a1 + 32), 0LL, 0);
      goto LABEL_3;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = *(_DWORD *)(a1 + 24);
      v14 = 8;
      if ( v13 <= 8 )
      {
        v14 = v13;
      }
      memmove(&v16, *(const void **)(a1 + 32), v14);
      goto LABEL_4;
    }
    if ( v12 != 12 )
    {
      return (unsigned int)-1072431095;
    }
  }
  v6 = *(_QWORD *)(a1 + 16);
LABEL_3:
  *(_QWORD *)&v16 = v6;
LABEL_4:
  v7 = 0;
  FreeDataBuffs(a2, 1uLL);
  v8 = v16;
  *(_OWORD *)a2 = v15;
  v9 = v17;
  *(_OWORD *)(a2 + 16) = v8;
  *(_QWORD *)(a2 + 32) = v9;
  return v7;
}
