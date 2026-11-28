/*
 * XREFs of ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1803A04E8
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A02AC (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180112CE4 (--_U@YAPEAX_K@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18039EF84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18039F388 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x18039FA98 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Accommodation::QueryStringValue(HKEY *this, WCHAR *a2, const void **a3)
{
  const void **v3; // rsi
  const WCHAR *v4; // r13
  HKEY *v5; // r12
  unsigned int v6; // r15d
  LSTATUS v7; // eax
  __int64 v8; // r14
  _WORD *v9; // rdi
  const struct std::nothrow_t *v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+0h] [rbp-8C8h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-888h] BYREF
  _WORD *v15; // [rsp+48h] [rbp-880h]
  ATL::CRegKey *v16; // [rsp+50h] [rbp-878h]
  unsigned __int16 *v17; // [rsp+58h] [rbp-870h]
  const void **v18; // [rsp+60h] [rbp-868h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-858h] BYREF
  ATL::CAtlException *v20; // [rsp+870h] [rbp-58h] BYREF
  ATL::CAtlException *v21; // [rsp+878h] [rbp-50h] BYREF

  try
  {
    v3 = a3;
    v4 = a2;
    v5 = this;
    v16 = (ATL::CRegKey *)this;
    v17 = (unsigned __int16 *)a2;
    v18 = a3;
    v6 = 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(a3);
    v14 = 0;
    v7 = ATL::CRegKey::QueryStringValue(v5, v4, 0LL, &v14);
  }
  catch ( ATL::CAtlException *v20 )
  {
    return 0LL;
  }
  if ( v7 || !v14 )
    return 1LL;
  v8 = -1LL;
  v9 = operator new[](saturated_mul(v14, 2uLL));
  v15 = v9;
  *v9 = 0;
  if ( !ATL::CRegKey::QueryStringValue(v5, v4, (BYTE *)v9, &v14) && v14 )
  {
    if ( v14 > 0x400 )
      v9[1023] = 0;
    v11 = -1LL;
    do
      ++v11;
    while ( v9[v11] );
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, v9, v11);
    }
    catch ( ATL::CAtlException *v21 )
    {
      v10 = (const struct std::nothrow_t *)&v13;
      v14 = 0;
      v8 = -1LL;
      v6 = 0;
      v9 = v15;
      v5 = (HKEY *)v16;
      v4 = (const WCHAR *)v17;
      v3 = v18;
    }
  }
  if ( *v9 == 64 && v6 )
  {
    if ( RegLoadMUIStringW(*v5, v4, pszOutBuf, 0x400u, 0LL, 1u, 0LL) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(v3);
    }
    else
    {
      pszOutBuf[1023] = 0;
      do
        ++v8;
      while ( pszOutBuf[v8] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, pszOutBuf, v8);
    }
  }
  operator delete(v9, v10);
  return v6;
}
