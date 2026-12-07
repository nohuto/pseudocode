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
  unsigned int v2; // ebx
  void *v5; // r8
  size_t v6; // rsi
  _BYTE *v8; // rax
  bool v9; // al
  unsigned __int64 v10; // rdi
  unsigned int v11; // esi
  _BYTE *v12; // rax
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h]
  _BYTE *v16; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  WORD1(v14) = 3;
  if ( *(_WORD *)(a1 + 2) == 1 )
  {
    v9 = IsCompatableDSDTRevision();
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      v10 = *(unsigned int *)(a1 + 16);
    }
    v11 = v9 ? 8 : 4;
    DWORD2(v15) = v11;
    v12 = HeapAlloc(gpheapGlobal, 0x52545348u, v11);
    v16 = v12;
    if ( !v12 )
    {
      return (unsigned int)-1073741670;
    }
    v13 = v11;
    do
    {
      *v12++ = v10;
      v10 >>= 8;
      --v13;
    }
    while ( v13 );
  }
  else
  {
    v5 = (void *)((unsigned int)*(unsigned __int16 *)(a1 + 2) - 2);
    if ( (unsigned int)v5 > 1 )
    {
      return (unsigned int)-1072431095;
    }
    v6 = *(unsigned int *)(a1 + 24);
    if ( !(_DWORD)v6 )
    {
      goto LABEL_4;
    }
    DWORD2(v15) = *(_DWORD *)(a1 + 24);
    v8 = HeapAlloc(gpheapGlobal, 0x52545348u, (unsigned int)v6);
    v16 = v8;
    if ( !v8 )
    {
      return (unsigned int)-1073741670;
    }
    memmove(v8, *(const void **)(a1 + 32), v6);
  }
LABEL_4:
  FreeDataBuffs(a2, 1LL, v5);
  *(_OWORD *)a2 = v14;
  *(_OWORD *)(a2 + 16) = v15;
  *(_QWORD *)(a2 + 32) = v16;
  return v2;
}
