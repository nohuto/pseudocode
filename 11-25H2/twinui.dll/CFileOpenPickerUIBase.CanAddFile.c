/*
 * XREFs of ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::CanAddFile(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct Windows::Storage::IStorageFile *a2,
        unsigned __int8 *a3)
{
  CFileOpenPickerUIBase *v6; // rcx
  int ValidatedItem; // ebx
  struct Windows::Storage::IStorageItem *v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v6, a2, &v9);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, v9, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ValidatedItem;
}
