/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ
 *     ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AEAAJXZ
 *     ?_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AEAAJXZ
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z
 *     ?ClearCurrentLocation@CFileOpenPickerUIInternal@@UEAAJXZ
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ
 *     ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 *     ?get_AllowedFileTypes@CFileSavePickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 *     ?get_FileName@CFileSavePickerUIBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_FolderMode@CFileOpenPickerUIInternal@@UEAAJPEAE@Z
 *     ?get_SelectionMode@CFileOpenPickerUIBase@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z
 *     ?get_SettingsIdentifier@CFileOpenPickerUIBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_SettingsIdentifier@CFileSavePickerUIBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_StartLocation@CFileOpenPickerUIInternal@@UEAAJPEAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z
 *     ?get_StartLocation@CFileSavePickerUIInternal@@UEAAJPEAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z
 *     ?get_StartLocationPath@CFileOpenPickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_StartLocationPath@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Title@CCachedFileUpdaterUI@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Title@CFileOpenPickerUIBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Title@CFileSavePickerUIBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_UIStatus@CCachedFileUpdaterUI@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z
 *     ?get_UpdateTarget@CCachedFileUpdaterUI@@UEAAJPEAW4CachedFileTarget@Provider@Storage@Windows@@@Z
 *     ?get_ViewMode@CFileOpenPickerUIInternal@@UEAAJPEAW4PickerViewMode@Pickers@Storage@Windows@@@Z
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_Title@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_Title@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@@Z
 *     ?TrySetFileName@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@PEAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z
 *     ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 *     ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        __int64 *a2)
{
  int v3; // ebx
  struct IInspectable *v4; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rsi
  struct IInspectable *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v7);
  if ( v3 >= 0 )
  {
    v4 = v7;
    if ( v7 )
    {
      QueryInterface = v7->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
      v3 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
             v4,
             &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025,
             a2);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
