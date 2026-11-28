/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18018F400
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18040EFE0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18040EFF0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x18040F000 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18040F010 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x18040F020 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18040F030 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x18040F040 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x18040EC70 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      _InterlockedAdd(&dword_18075FF48, 1u);
      if ( a1 )
      {
        v4 = *(void (**)(void))(*(_QWORD *)(a1 + 48) + 40LL);
        if ( (char *)v4 == (char *)ATL::CComObject<CTaskbandPin>::`vector deleting destructor' )
          ATL::CComObject<CTaskbandPin>::`vector deleting destructor'();
        else
          v4();
      }
      _InterlockedDecrement(&dword_18075FF48);
    }
  }
  return v2;
}
