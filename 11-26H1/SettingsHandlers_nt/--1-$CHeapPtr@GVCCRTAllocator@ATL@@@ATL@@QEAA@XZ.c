/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18023E608
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180288FC4 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2 @ 0x180289162 (_SettingsCopier--CopyATSettings_--_1_--dtor$2.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$1 @ 0x180289186 (_SettingsCopier--DeleteATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
