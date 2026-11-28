/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x1801DA228
 * Callers:
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x1805FEF83 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x1805FEFA7 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x1805FEFEF (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x180609A6F (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall RecycleDataV2::~RecycleDataV2(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
}
