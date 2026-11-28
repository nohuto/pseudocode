/*
 * XREFs of ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180148AF8
 * Callers:
 *     ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029D174 (-ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV-$basic_st.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_rfind@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801497C4 (--$_Traits_rfind@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 */

__int64 __fastcall std::wstring_view::rfind(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r8
  int v4; // edx

  v2 = std::_WChar_traits<wchar_t>::length(a2, a2, a1);
  return std::_Traits_rfind<std::char_traits<wchar_t>>(*v3, v3[1], (_DWORD)v3, v4, v2);
}
