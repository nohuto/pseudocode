/*
 * XREFs of ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1800EF580
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x1800EF468 (-UtilCustomizeBuildLabEx@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x1800EF6C4 (--$_AppendVsprintImpl@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W@tlx@@Y.c)
 */

__int64 tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(__int64 a1, __int64 a2, ...)
{
  _WORD *v2; // rax
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = *(_WORD **)a1;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  *v2 = 0;
  return tlx::_AppendVsprintImpl<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t>(
           a1,
           a2,
           (__int64 *)va);
}
