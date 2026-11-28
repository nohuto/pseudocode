/*
 * XREFs of ??1CItemThumbnail@@AEAA@XZ @ 0x1803A7D80
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801D2DE0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1803A9448 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1805DB800 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 */

void __fastcall CItemThumbnail::~CItemThumbnail(CItemThumbnail *this)
{
  CThumbnailLookupTable *v2; // rcx

  *(_QWORD *)this = &CItemThumbnail::`vftable';
  CItemThumbnail::_ReleaseItems(this);
  v2 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    CThumbnailLookupTable::Release(v2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
}
