/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, unsigned int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, a2);
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
