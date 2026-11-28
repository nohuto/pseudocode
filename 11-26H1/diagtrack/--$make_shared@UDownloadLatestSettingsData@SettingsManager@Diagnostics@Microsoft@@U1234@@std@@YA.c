/*
 * XREFs of ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x18027E378
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180281810 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        _QWORD *a1,
        __int64 a2)
{
  char *v5; // [rsp+50h] [rbp+8h]

  v5 = (char *)operator new(0x60uLL);
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  std::wstring::wstring((__int64)(v5 + 16), (_QWORD *)a2);
  std::wstring::wstring((__int64)(v5 + 48), (_QWORD *)(a2 + 32));
  v5[80] = *(_BYTE *)(a2 + 64);
  v5[81] = *(_BYTE *)(a2 + 65);
  *(_QWORD *)(v5 + 84) = *(_QWORD *)(a2 + 68);
  *((_DWORD *)v5 + 23) = *(_DWORD *)(a2 + 76);
  *a1 = v5 + 16;
  a1[1] = v5;
  return a1;
}
