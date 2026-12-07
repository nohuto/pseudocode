/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(void *a1, char a2)
{
  ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x70);
  }
  return a1;
}
