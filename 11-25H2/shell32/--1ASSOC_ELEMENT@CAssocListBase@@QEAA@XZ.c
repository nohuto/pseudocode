/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ @ 0x18048C3A0
 * Callers:
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0 @ 0x18060993B (_CAssocListBase--InsertAtFront_--_1_--dtor$0.c)
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1 @ 0x1806099A9 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
}
