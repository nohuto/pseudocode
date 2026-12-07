/*
 * XREFs of ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@@WRL@Microsoft@@@012@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@AEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@7@$$QEAPEAXAEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AEAW4AddFolderSuggestionLibraryType@456@$$QEAPEAXAEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddFolderSuggestionActivatedArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> * &,enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType &,void *,HSTRING__ * &>(
        __int64 *a1,
        IUnknown **a2,
        unsigned int *a3,
        void **a4,
        HSTRING *a5)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CAddFolderSuggestionActivatedArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> * &,enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType &,void *,HSTRING__ * &>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
