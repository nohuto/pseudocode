/*
 * XREFs of _DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection_::_2_::EnumInfo::_EnumInfo @ 0x1802CFB8C
 * Callers:
 *     ?GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA?AV?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@XZ @ 0x1802CFD84 (-GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA-AV-$unordered_map@PE.c)
 *     _DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection_::_1_::dtor$0 @ 0x1803C0336 (_DisplayMonitorInfoSyncComponent--GetCurrentDisplayMonitorInfoCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection_::_2_::EnumInfo::_EnumInfo(
        __int64 *a1)
{
  __ExceptionPtrDestroy(a1 + 8);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>(a1);
}
