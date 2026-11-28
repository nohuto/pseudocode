/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180595C30
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18053A564 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1805959B0 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x180149C34 (-GetSystemNormalization@@YAKXZ.c)
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x180595EB0 (-_IsLocaleEqual@@YA_NPEBGI0@Z.c)
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  unsigned int v2; // ebx

  v2 = _IsLocaleEqual(aFr, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1);
  if ( _IsLocaleEqual(aZh_0, 2u, a1) || _IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
    v2 |= 2u;
  if ( (GetSystemNormalization() & 2) != 0 )
    v2 |= 4u;
  return v2;
}
