/*
 * XREFs of ??1CConfirmConflictItem@@QEAA@XZ
 * Callers:
 *     _CConfirmConflictItem::s_Duplicate_::_1_::dtor$0
 * Callees:
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CConfirmConflictItem::~CConfirmConflictItem(__int128 *this)
{
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(this);
}
