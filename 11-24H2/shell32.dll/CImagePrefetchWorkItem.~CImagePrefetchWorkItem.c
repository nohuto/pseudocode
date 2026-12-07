/*
 * XREFs of ??1CImagePrefetchWorkItem@@EEAA@XZ
 * Callers:
 *     ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Release@CItemThumbnail@@UEAAKXZ
 *     DSA_DestroyCallback
 */

void __fastcall CImagePrefetchWorkItem::~CImagePrefetchWorkItem(CImagePrefetchWorkItem *this)
{
  struct _DSA *v2; // rcx
  CItemThumbnail *v3; // rcx

  *(_QWORD *)this = &CImagePrefetchWorkItem::`vftable';
  ILFree(*((LPITEMIDLIST *)this + 8));
  v2 = (struct _DSA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, ITEM_IMAGE_RESULT::DestroyCB, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = (CItemThumbnail *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v3 )
  {
    CItemThumbnail::Release(v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
