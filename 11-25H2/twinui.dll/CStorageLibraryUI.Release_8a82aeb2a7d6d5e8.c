/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ
 *     ?Release@CStorageLibraryUI@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CStorageLibraryUI::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release(this);
}
