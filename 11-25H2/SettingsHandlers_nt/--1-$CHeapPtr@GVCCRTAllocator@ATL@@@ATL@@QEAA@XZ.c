/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180294B30
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x1802E2A32 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2 @ 0x1802E2BD0 (_SettingsCopier--CopyATSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$1 @ 0x1802E2BF4 (_SettingsCopier--DeleteATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
