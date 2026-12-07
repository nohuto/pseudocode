/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z
 *     ?Append@ShStrW@@QEAAJPEBGK@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     ?Printf@ShStrW@@QEAAJPEBGZZ
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
    {
      v5 *= 4;
    }
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v8 = 0LL;
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, v5, &v8);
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
