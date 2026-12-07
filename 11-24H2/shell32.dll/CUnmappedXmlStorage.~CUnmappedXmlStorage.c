/*
 * XREFs of ??1CUnmappedXmlStorage@@AEAA@XZ
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z
 */

void __fastcall CUnmappedXmlStorage::~CUnmappedXmlStorage(CUnmappedXmlStorage *this)
{
  LPVOID *v2; // rcx

  *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
  v2 = (LPVOID *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CMappedXmlElement::`vector deleting destructor'(v2, 1);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
}
