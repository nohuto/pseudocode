/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18019ECD0
 * Callers:
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x18040E190 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x18040E1A0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x18040E1B0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x18040E1C0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x18040E1D0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ @ 0x18040E1E0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ @ 0x18040E1F0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL))(a1 + 48);
      _InterlockedDecrement(&dword_18075FF48);
    }
  }
  return v2;
}
