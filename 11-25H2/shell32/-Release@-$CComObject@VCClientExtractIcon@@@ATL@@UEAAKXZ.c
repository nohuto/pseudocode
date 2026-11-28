/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180410E30
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ @ 0x180410E80 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ @ 0x180410E90 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ @ 0x180410EA0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ @ 0x180410EB0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ @ 0x180410EC0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ @ 0x180410ED0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ @ 0x180410EE0 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180410134 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[16];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[16] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_18075FF48);
      if ( a1 )
        ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_18075FF48);
    }
  }
  return v2;
}
