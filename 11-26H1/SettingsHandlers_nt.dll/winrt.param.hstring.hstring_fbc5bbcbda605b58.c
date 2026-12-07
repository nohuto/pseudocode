/*
 * XREFs of ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 */

winrt::param::hstring *__fastcall winrt::param::hstring::hstring(winrt::param::hstring *this, __int64 a2)
{
  const unsigned __int16 *v3; // rax
  __int64 v4; // rdx

  v3 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  winrt::param::hstring::create_string_reference(this, v3, *(_QWORD *)(v4 + 16));
  return this;
}
