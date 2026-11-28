/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800257B8
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002CBD4 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801A6C80 (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A8938 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSetting.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x1800491CC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 a2)
{
  void *v3; // r10

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  std::wstring::insert(v3);
  std::wstring::wstring(a1);
  return a1;
}
