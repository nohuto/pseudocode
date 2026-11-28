/*
 * XREFs of ?GetPossibleValues@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007FC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetListValues @ 0x18007EEF0 (_anonymous_namespace_--GetListValues.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v3; // rbx
  unsigned int ListValues; // edi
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
      ListValues = anonymous_namespace_::GetListValues((__int64)xmmword_18042E0C0 + 8, a2);
    }
    else
    {
      ListValues = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8007139FLL);
    }
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
    return ListValues;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
