/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180045554
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180043614 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800454AC (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180070F64 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1805322D8 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180532490 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18053254C (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C61D8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v8 = 0LL;
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(this, 64LL, v5, &v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = StringCchCopyW((char *)v8, v5, *((char **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = v5;
        *((_QWORD *)this + 17) = v7;
      }
    }
  }
  return (unsigned int)v3;
}
