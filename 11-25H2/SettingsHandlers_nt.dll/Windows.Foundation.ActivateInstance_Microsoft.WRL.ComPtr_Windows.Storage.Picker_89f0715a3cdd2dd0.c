/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$ActivateInstance@UIFileOpenPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFileOpenPicker@Pickers@Storage@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFileOpenPicker>(a1, a2);
}
