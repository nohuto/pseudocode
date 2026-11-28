/*
 * XREFs of ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18042F670
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18042EBE0 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180073FFC (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C0140 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Trim@ShStrW@@QEAAXXZ @ 0x180542940 (-Trim@ShStrW@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetNextToken(
        const unsigned __int16 *a1,
        int a2,
        enum PARSE_TOKEN_TYPE *a3,
        unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  const unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // r8d
  int v15; // ecx
  unsigned __int16 v16; // ax
  int v17; // eax
  unsigned __int64 v18; // r15
  __int64 v19; // rcx
  void *v20; // r10
  unsigned __int16 *v22; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int16 v23; // [rsp+28h] [rbp-99h] BYREF
  _WORD v24[68]; // [rsp+30h] [rbp-91h] BYREF
  LPCWSTR lpString; // [rsp+B8h] [rbp-9h]
  int v26; // [rsp+C0h] [rbp-1h]

  v8 = a1;
  if ( !*a1 )
    goto LABEL_37;
  if ( !a2 )
  {
    if ( *a1 != 92 )
    {
      switch ( *a1 )
      {
        case ':':
          *(_DWORD *)a3 = 1;
LABEL_10:
          *a5 = a1 + 1;
          return 0;
        case '=':
          *(_DWORD *)a3 = 2;
          goto LABEL_10;
        case '&':
          *(_DWORD *)a3 = 3;
          goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_37:
    *(_DWORD *)a3 = 4;
    *a5 = 0LL;
    return 1;
  }
LABEL_11:
  v24[0] = 0;
  lpString = v24;
  v26 = 65;
  v9 = 0;
  do
  {
    if ( !*v8 )
    {
LABEL_32:
      ShStrW::Trim((ShStrW *)v24);
      v22 = 0LL;
      v18 = lstrlenW(lpString) + 1;
      v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v19, 64, v18, &v22);
      if ( v9 >= 0 )
      {
        v9 = StringCchCopyW((char *)v22, v18, (char *)lpString);
        if ( v9 < 0 )
        {
          LocalFree(v20);
        }
        else
        {
          *a4 = (unsigned __int16 *)v20;
          *(_DWORD *)a3 = 0;
          *a5 = v8;
        }
      }
      goto LABEL_36;
    }
    if ( !a2 )
    {
      v10 = *v8;
      LOWORD(v10) = v10 - 38;
      if ( (unsigned __int16)v10 <= 0x36u )
      {
        v11 = 0x40000000900001LL;
        if ( _bittest64(&v11, v10) )
          break;
      }
    }
    if ( *v8 != 37 )
    {
      v17 = ShStrW::Append((ShStrW *)v24, v8++, 1u);
LABEL_29:
      v9 = v17;
      continue;
    }
    ++v8;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = *v8;
      if ( v14 - 48 > 9 )
        break;
      v15 = 16 * (v12 - 3);
LABEL_24:
      v12 = v14 + v15;
      ++v8;
      if ( ++v13 >= 2 )
        goto LABEL_25;
    }
    v16 = v14 - 32;
    if ( v14 < 0x61 )
      v16 = *v8;
    v14 = v16;
    if ( (unsigned int)v16 - 65 <= 5 )
    {
      v15 = 16 * v12 - 55;
      goto LABEL_24;
    }
LABEL_25:
    if ( v12 > 0 )
    {
      v23 = v12;
      v17 = ShStrW::Append((ShStrW *)v24, &v23, 1u);
      goto LABEL_29;
    }
    v9 = -2147024809;
  }
  while ( v9 >= 0 );
  if ( v9 >= 0 )
    goto LABEL_32;
LABEL_36:
  ShStrW::Reset((ShStrW *)v24);
  return (unsigned int)v9;
}
