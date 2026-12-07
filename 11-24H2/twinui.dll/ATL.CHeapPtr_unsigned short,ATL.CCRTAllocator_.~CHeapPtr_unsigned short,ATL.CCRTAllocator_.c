/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$1
 *     _StartList::CreateATProcess_::_1_::dtor$1
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$0
 *     _StartList::CreateBreakawayATProcess_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
