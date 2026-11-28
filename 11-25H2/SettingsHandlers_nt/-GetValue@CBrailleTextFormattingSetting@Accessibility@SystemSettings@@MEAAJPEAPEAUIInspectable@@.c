/*
 * XREFs of ?GetValue@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180081930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800810A0 (-GetTextFormatting@TextFormattingSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::GetValue(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v3; // rbx
  unsigned int TextFormatting; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    v3 = *(&xmmword_18042E0C0 + 1);
    if ( *(&xmmword_18042E0C0 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E0C0 + 1) + 2);
      v3 = *(&xmmword_18042E0C0 + 1);
    }
    if ( xmmword_18042E0C0 )
    {
      TextFormatting = SystemSettings::Accessibility::TextFormattingSettings::GetTextFormatting(xmmword_18042E0C0, a2);
    }
    else
    {
      TextFormatting = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8007139FLL);
    }
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    return TextFormatting;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10AD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
