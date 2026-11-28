/*
 * XREFs of ?SetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18008FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008F56C (-SetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        HSTRING a2)
{
  std::_Ref_count_base *v2; // rbx
  SystemSettings::Accessibility::TextFormattingSettings *v3; // rdi
  WCHAR *StringRawBuffer; // rdx
  unsigned int v6; // edi
  void *v7[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(&xmmword_18042E0C0 + 1);
  if ( *(&xmmword_18042E0C0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E0C0 + 1) + 2);
    v2 = *(&xmmword_18042E0C0 + 1);
  }
  v3 = xmmword_18042E0C0;
  if ( xmmword_18042E0C0 )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    std::wstring::wstring(v7, StringRawBuffer);
    v6 = SystemSettings::Accessibility::TextFormattingSettings::SetTextFormatting((__int64)v3, (__int64)v7);
    std::wstring::_Tidy_deallocate(v7);
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    return v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8007139FLL);
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    return 2147947423LL;
  }
}
