/*
 * XREFs of ?GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180036F10
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetListValues @ 0x180036378 (_anonymous_namespace_--GetListValues.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  unsigned int ListValues; // edi

  v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2580 + 1);
  if ( *((_QWORD *)&xmmword_1803A2580 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803A2580 + 1) + 8LL));
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2580 + 1);
  }
  ListValues = anonymous_namespace_::GetListValues((__int64 *)(xmmword_1803A2580 + 8), a2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return ListValues;
}
