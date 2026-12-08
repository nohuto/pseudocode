/*
 * XREFs of ??0ExeData@@QEAA@AEBU0@@Z
 * Callers:
 *     ?GetCachedExeData@ExeDataCache@@QEAA?AV?$optional@UExeData@@@std@@PEAUHWND__@@@Z
 *     ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
ExeData *__fastcall ExeData::ExeData(ExeData *this, const struct ExeData *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((__int64)this + 8, (_RTL_CRITICAL_SECTION *)((char *)a2 + 8));
  std::wstring::wstring((__int64)this + 40, (_RTL_CRITICAL_SECTION *)a2 + 1);
  return this;
}
