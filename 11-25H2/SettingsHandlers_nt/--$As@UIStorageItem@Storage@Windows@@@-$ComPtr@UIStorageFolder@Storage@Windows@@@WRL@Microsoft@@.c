/*
 * XREFs of ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BDDC8
 * Callers:
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1800C7C94 (-UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV-$ComPtr@UIStorageFile@Storage@Wind.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016C8AC (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801EC190 (-_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSe.c)
 *     ?_SetImage@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801EC330 (-_SetImage@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEA.c)
 *     ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@_N@Z @ 0x1801F8EA4 (-InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU-$IAsyncOperation@PEAVStorageFolder@S.c)
 *     ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18022D1D0 (-_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x1802C2984 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, a2);
}
