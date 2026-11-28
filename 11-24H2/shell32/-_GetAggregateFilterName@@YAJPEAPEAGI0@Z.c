/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x18043811C
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x180438728 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x180542978 (SHFormatMessageArg.c)
 */

__int64 __fastcall _GetAggregateFilterName(unsigned __int16 **a1, unsigned int a2, char **a3)
{
  __int64 v4; // rbp
  HINSTANCE v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // r14d
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  char *v15; // r10
  char *v16; // rdi
  __int64 v17; // r14
  int v18; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v4 = a2;
  v6 = g_hinst;
  *a3 = 0LL;
  if ( LoadStringW(v6, 0x8550u, Buffer, 260) )
  {
    v7 = 1;
    v8 = 0;
    v10 = lstrlenW(Buffer);
    while ( v8 < (unsigned int)v4 )
    {
      v9 = lstrlenW(a1[v8]) + v7;
      if ( (unsigned int)v9 < v7 )
        return (unsigned int)-2147024362;
      v7 = v9;
      v11 = 0;
      if ( v8 )
      {
        v12 = -1;
        v13 = v9;
        v9 = (unsigned int)(v10 + v9);
        if ( (unsigned int)v9 >= v13 )
          v12 = v9;
        v7 = v12;
        v11 = (unsigned int)v9 < v13 ? 0x80070216 : 0;
      }
      ++v8;
      if ( (v11 & 0x80000000) != 0 )
        return v11;
    }
    pv = 0LL;
    v14 = _AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1, v7, &pv);
    v15 = 0LL;
    v11 = v14;
    if ( v14 >= 0 )
    {
      v16 = (char *)pv;
      if ( !(_DWORD)v4 )
        goto LABEL_20;
      v17 = 0LL;
      do
      {
        if ( *(_WORD *)v16 == (_WORD)v15 )
        {
          v18 = StringCchCopyW(v16, v7, (char *)a1[v17]);
        }
        else
        {
          v18 = SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)v16);
          v15 = 0LL;
        }
        ++v17;
        v11 = v18;
        --v4;
      }
      while ( v4 );
      if ( v18 >= 0 )
      {
LABEL_20:
        *a3 = v16;
        v16 = v15;
      }
      CoTaskMemFree(v16);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
