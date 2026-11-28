/*
 * XREFs of ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180229D10
 * Callers:
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED414 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D8CC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800371D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180125DF8 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180229CB0 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::~SyntheticAggregationManager(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents((Microsoft::Diagnostics::SyntheticAggregationManager *)this);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 16),
    v2,
    v3,
    v4);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(this + 14);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(this + 11);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>,0>>(this + 8);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 3));
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(this + 1);
}
