/*
 * XREFs of _anonymous_namespace_::FormatBrailleDownloadProgressText
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall anonymous_namespace_::FormatBrailleDownloadProgressText(_OWORD *a1, unsigned int a2)
{
  HSTRING *v4; // r8
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v6; // r14
  char *v7; // rax
  unsigned __int64 v8; // rcx
  void **v9; // rcx
  _QWORD *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  void *v15[4]; // [rsp+60h] [rbp-9h] BYREF
  void *v16[4]; // [rsp+80h] [rbp+17h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Braille_DownloadProgressPercent",
              &string,
              v4) < 0
    || !string )
  {
    goto LABEL_8;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring(&v13, StringRawBuffer);
  std::wstring::wstring(v15, L"{0}");
  v6 = std::wstring::find(&v13, (unsigned __int16 *)v15, 0LL);
  if ( v6 == -1LL )
  {
    std::wstring::_Tidy_deallocate(v15);
    std::wstring::_Tidy_deallocate((void **)&v13);
LABEL_8:
    v10 = std::to_wstring(v16, a2);
    std::operator+<unsigned short>((__int64)a1, v10, L"%");
    v9 = v16;
    goto LABEL_9;
  }
  v7 = (char *)std::to_wstring(v16, a2);
  v8 = *((_QWORD *)v7 + 2);
  if ( *((_QWORD *)v7 + 3) > 7uLL )
  {
    v7 = *(char **)v7;
  }
  std::wstring::replace(&v13, v6, (unsigned __int64)v15[2], v7, v8);
  std::wstring::_Tidy_deallocate(v16);
  *a1 = v13;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  std::wstring::_Tidy_deallocate(v15);
  v9 = (void **)&v13;
LABEL_9:
  std::wstring::_Tidy_deallocate(v9);
  WindowsDeleteString(string);
  return a1;
}
