/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x150);
  return a1;
}
