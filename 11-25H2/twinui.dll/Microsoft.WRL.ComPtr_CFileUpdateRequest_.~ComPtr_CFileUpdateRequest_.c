/*
 * XREFs of ??1?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateRequest_CFileUpdateRequest_Microsoft::WRL::WeakRef_&_enum_LOCAL_FILE_UPDATE_DISPOSITION_&_Windows::Storage::IStorageFile___&__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateRequest>::~ComPtr<CFileUpdateRequest>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(a1);
}
