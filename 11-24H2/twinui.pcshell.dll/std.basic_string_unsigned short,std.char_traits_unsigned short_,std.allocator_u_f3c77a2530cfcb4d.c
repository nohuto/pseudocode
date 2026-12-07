/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$_Traits_find_first_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z
 */

__int64 __fastcall std::wstring::find_first_of(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx

  v4 = (__int64)a1[2];
  if ( (unsigned __int64)a1[3] > 7 )
  {
    a1 = (__int64 **)*a1;
  }
  return std::_Traits_find_first_of<std::char_traits<unsigned short>,1>(a1, v4, a3, a4, 2LL);
}
