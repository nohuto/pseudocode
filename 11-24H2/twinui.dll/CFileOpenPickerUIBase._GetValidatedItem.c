/*
 * XREFs of ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z
 *     ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z
 * Callees:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::_GetValidatedItem(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageFile *a2,
        struct Windows::Storage::IStorageItem **a3)
{
  unsigned __int16 **v5; // rdx
  void **v6; // r8
  int CallingProcessPackageFamilyName; // ebx
  struct Windows::Storage::IStorageItem *v8; // rax
  CFileOpenPickerUIBase *v10; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF

  v10 = this;
  *a3 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((PWSTR *)&pv, v5, v6);
  if ( CallingProcessPackageFamilyName >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    CallingProcessPackageFamilyName = CStorageItem_GetValidatedStorageItem((__int64)a2, (__int64)pv, (__int64)&v10);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      *a3 = v8;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  CoTaskMemFree(pv);
  return (unsigned int)CallingProcessPackageFamilyName;
}
