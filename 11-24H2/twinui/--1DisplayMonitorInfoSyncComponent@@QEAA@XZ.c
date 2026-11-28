/*
 * XREFs of ??1DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802CE48C
 * Callers:
 *     ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z @ 0x1802CE4F8 (--R-$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncCompo.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA@XZ @ 0x1802CE3C0 (--1-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@.c)
 */

void __fastcall DisplayMonitorInfoSyncComponent::~DisplayMonitorInfoSyncComponent(
        DisplayMonitorInfoSyncComponent *this)
{
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>((__int64 *)this + 1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(this);
}
