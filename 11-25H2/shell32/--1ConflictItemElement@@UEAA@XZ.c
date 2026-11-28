/*
 * XREFs of ??1ConflictItemElement@@UEAA@XZ @ 0x1804A4FF0
 * Callers:
 *     ??_EConflictItemElement@@UEAAPEAXI@Z @ 0x1804A5AA0 (--_EConflictItemElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall ConflictItemElement::~ConflictItemElement(ConflictItemElement *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
