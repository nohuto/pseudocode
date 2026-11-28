/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180145EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180143988 (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_0b4ca4808dcd605f365af48a05201a9c___ @ 0x1801445DC (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_1801445DC.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x18019E608 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::Invoke(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HWND a2)
{
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  struct Windows::Storage::Pickers::IFolderPicker *v5; // rbx
  int (__fastcall *v6)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *); // rdi
  volatile int **v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  struct Windows::Storage::Pickers::IFolderPicker *v12; // [rsp+68h] [rbp+20h]

  FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                   (SystemSettings::Personalization *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                   L"LockScreenSlideshow",
                   &SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS,
                   (const unsigned __int16 *const *const)5,
                   v9);
  v5 = FolderPicker;
  v12 = FolderPicker;
  if ( FolderPicker )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
  if ( v5 )
  {
    v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v10,
                      (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                      v4);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v9);
    v11 = 0LL;
    v6 = *(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *))(*(_QWORD *)v5 + 120LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( v6(v5, &v11) >= 0 )
    {
      v7 = (volatile int **)_lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(
                              &v9,
                              (__int64)this);
      StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____lambda_0b4ca4808dcd605f365af48a05201a9c___(
        v11,
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
