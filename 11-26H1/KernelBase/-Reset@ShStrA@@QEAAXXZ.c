/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180019694
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?Append@ShStrA@@QEAAJPEBDK@Z @ 0x18002DF90 (-Append@ShStrA@@QEAAJPEBDK@Z.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 *     UrlHashW @ 0x1801393A0 (UrlHashW.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
