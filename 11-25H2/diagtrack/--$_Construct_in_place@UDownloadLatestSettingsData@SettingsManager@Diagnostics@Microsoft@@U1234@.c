/*
 * XREFs of ??$_Construct_in_place@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x180238368
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023C800 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a1, a2);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a1 + 32, a2 + 32);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  *(_BYTE *)(a1 + 65) = *(_BYTE *)(a2 + 65);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)(a2 + 68);
  result = *(unsigned int *)(a2 + 76);
  *(_DWORD *)(a1 + 76) = result;
  return result;
}
