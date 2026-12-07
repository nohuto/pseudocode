/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x80);
  return a1;
}
