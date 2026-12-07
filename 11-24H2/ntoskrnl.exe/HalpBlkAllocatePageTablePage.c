/*
 * XREFs of HalpBlkAllocatePageTablePage
 * Callers:
 *     HalpBlkAddVirtualMapping
 *     HalpBlkInitializePageTables
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 *     HalpMap
 *     memset_0
 */

unsigned __int64 __fastcall HalpBlkAllocatePageTablePage(char a1)
{
  int v1; // eax
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rbx
  void *v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v1 = 0;
  if ( a1 )
  {
    v1 = -1;
  }
  LODWORD(v6) = v1;
  v2 = HalpAllocPhysicalMemoryEx(HalpMmLoaderBlock, (_QWORD *)((unsigned __int64)&v6 & -(__int64)(a1 != 0)), 1u, 0, 0LL);
  v3 = v2;
  if ( v2 )
  {
    v4 = (void *)HalpMap(v2, 1u, 1u, 1, 4u, 0LL);
    if ( v4 )
    {
      memset_0(v4, 0, 0x1000uLL);
    }
    else
    {
      return 0LL;
    }
  }
  return v3;
}
