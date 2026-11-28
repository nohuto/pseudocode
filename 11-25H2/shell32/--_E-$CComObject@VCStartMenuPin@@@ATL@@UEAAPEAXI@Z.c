/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18040DCF8
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x18040DC80 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x1801CD1A0 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(void *a1, char a2)
{
  ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x70);
  return a1;
}
