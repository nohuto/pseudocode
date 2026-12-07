/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 * Callers:
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Xlen_string@std@@YAXXZ
 */

char *__fastcall std::operator+<unsigned short>(char *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *Src; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const void *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11

  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - *(_QWORD *)(a2 + 16)) < *(_QWORD *)(a3 + 16) )
  {
    std::_Xlen_string();
  }
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  Src = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6, v5, v6, v4);
  std::wstring::wstring(a1, v8, v9, v10, v11, Src, v12);
  return a1;
}
