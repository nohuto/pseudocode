/*
 * XREFs of ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  const unsigned __int16 *v4; // rcx
  int String; // eax
  int v7; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v8[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  std::wstring::wstring(v9, L"SystemSettings_Accessibility_Braille_Driver_ActionFailed");
  anonymous_namespace_::GetErrorMessageWithResourcePrefix(v8, *((_DWORD *)this + 61), (SystemSettings::DataModel *)v9);
  std::wstring::_Tidy_deallocate(v9);
  v4 = (const unsigned __int16 *)v8;
  if ( v8[3] > (unsigned __int16 *)7 )
  {
    v4 = v8[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4386LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)String,
      v7);
  }
  std::wstring::_Tidy_deallocate((void **)v8);
  return 0LL;
}
