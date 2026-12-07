/*
 * XREFs of ??1CItemThumbnail@@AEAA@XZ
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ
 */

void __fastcall CItemThumbnail::~CItemThumbnail(CItemThumbnail *this)
{
  CThumbnailLookupTable *v2; // rcx

  *(_QWORD *)this = &CItemThumbnail::`vftable';
  CItemThumbnail::_ReleaseItems(this);
  v2 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    CThumbnailLookupTable::Release(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
}
