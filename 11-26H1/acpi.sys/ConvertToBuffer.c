/*
 * XREFs of ConvertToBuffer
 * Callers:
 *     Concat
 *     ToBuffer
 *     ValidateArgTypes
 * Callees:
 *     FreeDataBuffs
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     memmove
 */

__int64 __fastcall ConvertToBuffer(__int64 a1, __int64 a2)
{
  size_t v4; // rsi
  unsigned int v5; // ebx
  _BYTE *v7; // rax
  bool v8; // al
  unsigned __int64 v9; // rdi
  unsigned int v10; // esi
  unsigned int i; // ecx
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-58h]
  __int128 v14; // [rsp+30h] [rbp-48h]
  _BYTE *v15; // [rsp+40h] [rbp-38h]

  v15 = 0LL;
  v13 = 0LL;
  WORD1(v13) = 3;
  v14 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 1 )
  {
    v8 = IsCompatableDSDTRevision();
    v5 = 0;
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      v9 = *(unsigned int *)(a1 + 16);
    }
    v10 = v8 ? 8 : 4;
    DWORD2(v14) = v10;
    v15 = HeapAlloc(gpheapGlobal, 0x52545348u, v10);
    if ( !v15 )
    {
      return (unsigned int)-1073741670;
    }
    for ( i = 0; i < v10; ++i )
    {
      v12 = i;
      v15[v12] = v9;
      v9 >>= 8;
    }
  }
  else
  {
    if ( (unsigned int)*(unsigned __int16 *)(a1 + 2) - 2 > 1 )
    {
      return (unsigned int)-1072431095;
    }
    v4 = *(unsigned int *)(a1 + 24);
    v5 = 0;
    if ( !(_DWORD)v4 )
    {
      goto LABEL_4;
    }
    DWORD2(v14) = *(_DWORD *)(a1 + 24);
    v7 = HeapAlloc(gpheapGlobal, 0x52545348u, (unsigned int)v4);
    v15 = v7;
    if ( !v7 )
    {
      return (unsigned int)-1073741670;
    }
    memmove(v7, *(const void **)(a1 + 32), v4);
  }
LABEL_4:
  FreeDataBuffs(a2, 1uLL);
  *(_OWORD *)a2 = v13;
  *(_OWORD *)(a2 + 16) = v14;
  *(_QWORD *)(a2 + 32) = v15;
  return v5;
}
