/*
 * XREFs of _StartList::CreateATProcess_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ
 */

void __fastcall StartList::CreateATProcess_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)(a2 + 64));
}
