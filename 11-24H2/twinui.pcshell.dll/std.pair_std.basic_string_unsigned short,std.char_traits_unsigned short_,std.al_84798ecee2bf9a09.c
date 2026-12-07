/*
 * XREFs of ??$?0AEAY08$$CBGW4JavaOption@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@QEAA@AEAY08$$CBG$$QEAW4JavaOption@@@Z
 * Callers:
 *     ?GetJavaOption@@YA?AW4JavaOption@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV23@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

__int64 __fastcall std::pair<std::wstring const,enum JavaOption>::pair<std::wstring const,enum JavaOption>(
        __int64 a1,
        _WORD *a2,
        _DWORD *a3)
{
  std::wstring::wstring((char **)a1, a2);
  *(_DWORD *)(a1 + 32) = *a3;
  return a1;
}
