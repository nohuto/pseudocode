/*
 * XREFs of ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x1804996C0
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x18049C480 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 * Callees:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1804998B0 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

void __fastcall CUnmappedXmlStorage::~CUnmappedXmlStorage(CUnmappedXmlStorage *this)
{
  CMappedXmlElement *v2; // rcx

  *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
  v2 = (CMappedXmlElement *)*((_QWORD *)this + 2);
  if ( v2 )
    CMappedXmlElement::`vector deleting destructor'(v2, 1u);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
}
