/*
 * XREFs of ??_G?$CComObject@VCStreamInstance@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCStreamInstance@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStreamInstance *__fastcall ATL::CComObject<CStreamInstance>::`scalar deleting destructor'(
        CStreamInstance *Block,
        char a2)
{
  ATL::CComObject<CStreamInstance>::~CComObject<CStreamInstance>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
