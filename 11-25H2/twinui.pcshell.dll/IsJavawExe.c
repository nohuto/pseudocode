/*
 * XREFs of ?IsJavawExe@@YA_NPEBG@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 *     ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callees:
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 */

bool __fastcall IsJavawExe(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  const WCHAR *last_path_segment; // rax

  last_path_segment = wil::find_last_path_segment(a1, a2);
  return CompareStringOrdinal(last_path_segment, -1, L"javaw.exe", -1, 1) == 2;
}
