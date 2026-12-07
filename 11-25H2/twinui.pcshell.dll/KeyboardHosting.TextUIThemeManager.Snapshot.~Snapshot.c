/*
 * XREFs of ??1Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@USnapshot@TextUIThemeManager@KeyboardHosting@@U?$default_delete@USnapshot@TextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 *     _KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry_::_1_::dtor$0
 *     _KeyboardHosting::TextUIThemeManager::RefreshFromRegistryAndPublish_::_1_::dtor$0
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall KeyboardHosting::TextUIThemeManager::Snapshot::~Snapshot(void **this)
{
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 133);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 125);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 117);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 109);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 101);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 93);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 85);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 77);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 69);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 61);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 53);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 45);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 37);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 29);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 21);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(this + 13);
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
}
