/*
 * XREFs of ??4StringPair@Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ??4Snapshot@TextUIThemeManager@KeyboardHosting@@QEAAAEAU012@$$QEAU012@@Z
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::Snapshot::StringPair::operator=(__int64 a1, __int64 a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 32, a2 + 32);
  return a1;
}
