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
  unsigned int v3; // ebx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  v2 = *(unsigned __int16 *)(a1 + 2);
  v3 = 0;
  v14 = 0LL;
  v16 = 0LL;
  WORD1(v14) = 1;
  v15 = 0LL;
  v6 = (unsigned int)(v2 - 1);
  if ( (_DWORD)v6 )
  {
    v11 = v6 - 1;
    if ( !v11 )
    {
      v7 = strtoui64_0(*(const char **)(a1 + 32), 0LL, 0);
      goto LABEL_3;
    }
    v6 = (unsigned int)(v11 - 1);
    if ( !(_DWORD)v6 )
    {
      v12 = *(_DWORD *)(a1 + 24);
      v13 = 8;
      if ( v12 <= 8 )
      {
        v13 = v12;
      }
      memmove(&v15, *(const void **)(a1 + 32), v13);
      goto LABEL_4;
    }
    if ( (_DWORD)v6 != 12 )
    {
      return (unsigned int)-1072431095;
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
LABEL_3:
  *(_QWORD *)&v15 = v7;
LABEL_4:
  FreeDataBuffs(a2, 1LL, (void *)v6);
  v8 = v15;
  *(_OWORD *)a2 = v14;
  v9 = v16;
  *(_OWORD *)(a2 + 16) = v8;
  *(_QWORD *)(a2 + 32) = v9;
  return v3;
}
