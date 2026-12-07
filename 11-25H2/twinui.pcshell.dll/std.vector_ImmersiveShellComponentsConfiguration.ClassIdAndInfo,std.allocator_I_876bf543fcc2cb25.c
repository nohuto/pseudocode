/*
 * XREFs of ??1?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _ImmersiveShellComponentsConfiguration::GetComponents_::_1_::dtor$0
 *     _ImmersiveShellComponentsConfiguration::ImmersiveShellComponentsConfiguration_::_1_::dtor$1
 *     _ImmersiveShellComponentsConfiguration::ImmersiveShellComponentsConfiguration_::_1_::dtor$2
 *     _ImmersiveShellComponentsConfiguration::ImmersiveShellComponentsConfiguration_::_1_::dtor$3
 * Callees:
 *     ??1?$vector@U?$pair@_KURect@Foundation@Windows@winrt@@@std@@V?$allocator@U?$pair@_KURect@Foundation@Windows@winrt@@@std@@@2@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::~vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>(
        __int64 a1)
{
  std::vector<std::pair<unsigned __int64,winrt::Windows::Foundation::Rect>>::~vector<std::pair<unsigned __int64,winrt::Windows::Foundation::Rect>>(a1);
}
