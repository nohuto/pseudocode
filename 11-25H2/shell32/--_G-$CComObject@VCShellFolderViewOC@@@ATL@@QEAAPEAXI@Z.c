/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804E15C8
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804E2BC0 (-CreateInstance@-$CComCreator2@V-$CComCreator@V-$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@V-$.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804E6130 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804E1300 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x150);
  return a1;
}
