/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x1801C5AA0
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x18040EC70 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x1801C5ADC (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(void *a1, char a2)
{
  ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  return a1;
}
