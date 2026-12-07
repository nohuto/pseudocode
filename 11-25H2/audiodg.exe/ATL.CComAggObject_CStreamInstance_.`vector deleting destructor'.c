/*
 * XREFs of ??_E?$CComAggObject@VCStreamInstance@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComAggObject@VCStreamInstance@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComAggObject<CStreamInstance>::`vector deleting destructor'(void *Block, char a2)
{
  ATL::CComAggObject<CStreamInstance>::~CComAggObject<CStreamInstance>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
