/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2)
{
  char *v3; // rax
  __int64 v4; // rdx
  void **v5; // r10
  void **v6; // rax

  v3 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v6 = std::wstring::insert(v5, v4, v3, *(_QWORD *)(v4 + 16));
  std::wstring::wstring(a1, (__int64)v6);
  return a1;
}
