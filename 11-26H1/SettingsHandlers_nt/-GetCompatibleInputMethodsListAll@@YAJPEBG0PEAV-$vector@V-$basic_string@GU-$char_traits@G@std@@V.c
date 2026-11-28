/*
 * XREFs of ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247364
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18024745C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180011F3C (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802471B4 (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x1802475C0 (-VectorFromDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsListAll(const WCHAR *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rsi
  int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v9; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, a1);
  v6 = v12[0];
  v7 = -2147024769;
  if ( IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
    && (v7 = WGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixed(v6, 0LL, &string), v7 >= 0) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v9 = (_QWORD *)VectorFromDelimitedString(v12, StringRawBuffer);
    std::vector<std::wstring>::operator=(a3, v9);
    std::vector<std::wstring>::_Tidy((__int64)v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
    v5 = v7;
  }
  Windows::Internal::String::~String(&string);
  return v5;
}
