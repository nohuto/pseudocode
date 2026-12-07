/*
 * XREFs of ConvertToString
 * Callers:
 *     Concat
 *     ToString
 *     ValidateArgTypes
 * Callees:
 *     __security_check_cookie
 *     FreeDataBuffs
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     memmove
 *     RtlStringCchPrintfA
 */

__int64 __fastcall ConvertToString(__int64 a1, unsigned int a2, __int64 a3)
{
  size_t v3; // rbx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // r14d
  unsigned int v11; // edi
  void *v12; // r14
  size_t v13; // r8
  size_t v14; // r14
  void *v15; // rax
  _BYTE *v16; // rsi
  unsigned int v18; // eax
  __int128 v19; // [rsp+20h] [rbp-50h]
  __int128 v20; // [rsp+30h] [rbp-40h]
  LPVOID v21; // [rsp+40h] [rbp-30h]
  char pszDest[16]; // [rsp+48h] [rbp-28h] BYREF
  char v23; // [rsp+58h] [rbp-18h]

  v3 = a2;
  v23 = 0;
  v5 = *(unsigned __int16 *)(a1 + 2);
  v19 = 0LL;
  WORD1(v19) = 2;
  *(_OWORD *)pszDest = 0LL;
  v20 = 0LL;
  v7 = v5 - 1;
  if ( !v7 )
  {
    v11 = 0;
    if ( IsCompatableDSDTRevision() )
    {
      v14 = 17LL;
      RtlStringCchPrintfA(pszDest, 0x11uLL, "%I64x", *(_QWORD *)(a1 + 16));
    }
    else
    {
      v14 = 9LL;
      RtlStringCchPrintfA(pszDest, 9uLL, "%x", *(_DWORD *)(a1 + 16));
    }
    if ( !(_DWORD)v3 || v3 >= v14 )
    {
      LODWORD(v3) = strnlen(pszDest, v14);
    }
    DWORD2(v20) = v3 + 1;
    v15 = HeapAlloc(gpheapGlobal, 0x52545348u, (unsigned int)(v3 + 1));
    v21 = v15;
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, pszDest, (unsigned int)(v3 + 1));
      v16[(unsigned int)v3] = 0;
      goto LABEL_18;
    }
    return (unsigned int)-1073741670;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v18 = *(_DWORD *)(a1 + 24) - 1;
    if ( a2 > v18 )
    {
      return (unsigned int)-1072431098;
    }
    v11 = 0;
    if ( !a2 )
    {
      v3 = v18;
    }
    DWORD2(v20) = v3 + 1;
    v21 = HeapAlloc(gpheapGlobal, 0x52545348u, (unsigned int)(v3 + 1));
    v12 = v21;
    if ( v21 )
    {
      v13 = (unsigned int)(v3 + 1);
      goto LABEL_11;
    }
    return (unsigned int)-1073741670;
  }
  if ( v8 != 1 )
  {
    return (unsigned int)-1072431095;
  }
  v9 = *(_DWORD *)(a1 + 24);
  v10 = v9;
  if ( v9 > 0xC9 )
  {
    v10 = 201;
  }
  v11 = 0;
  if ( a2 )
  {
    if ( a2 <= v9 && a2 <= 0xC8 )
    {
      goto LABEL_9;
    }
    return (unsigned int)-1072431098;
  }
  if ( v9 )
  {
    LODWORD(v3) = strnlen(*(const char **)(a1 + 32), v10);
    if ( (_DWORD)v3 == v10 )
    {
      return (unsigned int)-1073741306;
    }
  }
LABEL_9:
  DWORD2(v20) = v3 + 1;
  v21 = HeapAlloc(gpheapGlobal, 0x52545348u, (unsigned int)(v3 + 1));
  v12 = v21;
  if ( !v21 )
  {
    return (unsigned int)-1073741670;
  }
  v3 = (unsigned int)v3;
  v13 = (unsigned int)v3;
LABEL_11:
  memmove(v12, *(const void **)(a1 + 32), v13);
  *((_BYTE *)v12 + v3) = 0;
LABEL_18:
  FreeDataBuffs(a3, 1uLL);
  *(_OWORD *)a3 = v19;
  *(_OWORD *)(a3 + 16) = v20;
  *(_QWORD *)(a3 + 32) = v21;
  return v11;
}
