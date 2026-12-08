/*
 * XREFs of ?Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        HWND a2)
{
  char *v2; // rbx
  const wchar_t *v3; // rax
  const wchar_t *v4; // r8
  __int64 v5; // rcx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 216;
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
  v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_1803A2410);
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v3, qword_1803A2420, v4, *((_QWORD *)v2 + 2)) )
  {
    updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v5, (__int64)v2);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2836LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  return 0LL;
}
