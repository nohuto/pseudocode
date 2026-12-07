/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 * Callers:
 *     ?InitializeShellPreferencesDesktop@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     _scwprintf
 *     swprintf_s
 */

wchar_t *__fastcall std::to_wstring(wchar_t *a1, double a2)
{
  unsigned __int64 v3; // rdi
  wchar_t *v4; // rcx

  v3 = scwprintf(L"%f", a2);
  std::wstring::wstring((__int64)a1, v3, 0);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v4 = *(wchar_t **)a1;
  }
  swprintf_s(v4, v3 + 1, L"%f", a2);
  return a1;
}
