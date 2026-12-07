/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CShellFolderViewOC>::~CComAggObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x160);
  return a1;
}
