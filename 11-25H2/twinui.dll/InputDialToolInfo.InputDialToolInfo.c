/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((__int64)this + 8, (__int64)a2 + 8);
  std::wstring::wstring((__int64)this + 40, (__int64)a2 + 40);
  return this;
}
