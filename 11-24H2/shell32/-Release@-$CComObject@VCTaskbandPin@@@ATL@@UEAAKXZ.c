/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180195CD0
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180406B60 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x180406B70 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x180406B80 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x180406B90 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x180406BA0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x180406BB0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x180406BC0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x1804067F0 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx
  void (*v4)(void); // rax

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    *(_DWORD *)(a1 + 64) = v2;
    if ( !v2 )
    {
      _InterlockedAdd(&dword_180744DC8, 1u);
      if ( a1 )
      {
        v4 = *(void (**)(void))(*(_QWORD *)(a1 + 48) + 40LL);
        if ( (char *)v4 == (char *)ATL::CComObject<CTaskbandPin>::`vector deleting destructor' )
          ATL::CComObject<CTaskbandPin>::`vector deleting destructor'();
        else
          v4();
      }
      _InterlockedDecrement(&dword_180744DC8);
    }
  }
  return v2;
}
