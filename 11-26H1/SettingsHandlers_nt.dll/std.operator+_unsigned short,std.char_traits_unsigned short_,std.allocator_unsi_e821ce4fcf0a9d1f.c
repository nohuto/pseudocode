/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 * Callers:
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

char *__fastcall std::operator+<unsigned short>(char *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  const void *v7; // rax
  __int64 v8; // rdx
  void *Src; // r8
  __int64 v10; // r10
  __int64 v11; // r11

  v4 = std::_WChar_traits<wchar_t>::length(a3);
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v4 )
  {
    std::_Xlen_string();
  }
  v7 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
  std::wstring::wstring(a1, v8, (__int64)Src, v7, v10, Src, v11);
  return a1;
}
