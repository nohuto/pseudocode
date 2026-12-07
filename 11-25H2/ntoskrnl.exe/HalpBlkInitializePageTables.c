/*
 * XREFs of HalpBlkInitializePageTables
 * Callers:
 *     HalpBlkInitializeVirtualAddressSpace
 * Callees:
 *     HalpBlkAllocatePageTablePage
 *     HalpMap
 */

__int64 HalpBlkInitializePageTables()
{
  unsigned int v0; // esi
  unsigned __int64 PageTablePage; // rbx
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rax

  v0 = 0;
  PageTablePage = HalpBlkAllocatePageTablePage(1);
  if ( PageTablePage && (v2 = HalpBlkAllocatePageTablePage(1), (v3 = HalpMap(PageTablePage, 1u, 1u, 1, 4u, 0LL)) != 0) )
  {
    HalpBlkRootPageTablePa = PageTablePage;
    HalpBlkTiledMemoryMapPa = v2;
    HalpBlkPageTableVaWindow = v3;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v0;
}
