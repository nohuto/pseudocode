/*
 * XREFs of ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        bool *a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(&xmmword_1803A2550 + 1);
  if ( *(&xmmword_1803A2550 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803A2550 + 1) + 2);
    v2 = *(&xmmword_1803A2550 + 1);
  }
  *a2 = *((_QWORD *)xmmword_1803A2550 + 6) != 0LL;
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return 0LL;
}
