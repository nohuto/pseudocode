/*
 * XREFs of ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801C7374
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180234BB0 (-CreateInstance@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperati.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0OperationTileHeader@@QEAA@XZ @ 0x1803B33B8 (--0OperationTileHeader@@QEAA@XZ.c)
 *     ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180497088 (-Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<OperationTileHeader,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        OperationTileHeader **a4)
{
  OperationTileHeader *v7; // rax
  OperationTileHeader *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (OperationTileHeader *)wil::details::heap_allocator::allocate(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    OperationTileHeader::OperationTileHeader(v7);
    v10 = OperationTileHeader::Initialize(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
