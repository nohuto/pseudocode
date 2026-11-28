/*
 * XREFs of ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x1801F4804
 * Callers:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z @ 0x1801F46BC (--$-0V-$basic_string_view@GU-$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV-$basi.c)
 *     IsImageInAppPackageFolder @ 0x1801F5B4C (IsImageInAppPackageFolder.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1801F5D98 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x180027590 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 */

_QWORD *__fastcall std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  const void *v3; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(const void **)a2;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  std::wstring::_Construct<1,unsigned short const *>(a1, v3, v2);
  return a1;
}
