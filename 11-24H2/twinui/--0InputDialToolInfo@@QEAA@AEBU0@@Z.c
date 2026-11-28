/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x18009AE30
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD30 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009AE7C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((char *)this + 8, (char *)a2 + 8);
  std::wstring::wstring((char *)this + 40, (char *)a2 + 40);
  return this;
}
