/*
 * XREFs of _anonymous_namespace_::GetRegistrySettingString
 * Callers:
 *     _anonymous_namespace_::GetDashboardPackageFamilyName
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$vector@GV?$allocator@G@std@@@std@@QEAA@_KAEBV?$allocator@G@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char **__fastcall anonymous_namespace_::GetRegistrySettingString(
        char **a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        DWORD pdwType)
{
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  void *pvData[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl);
  pdwType = 1;
  pcbData = 0;
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    v9 = *(const WCHAR **)a3;
  }
  v10 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    v10 = *(const WCHAR **)a2;
  }
  if ( SHRegGetUSValueW(v10, v9, &pdwType, 0LL, &pcbData, 0, 0LL, 0) || pdwType != 1 )
  {
    goto LABEL_15;
  }
  std::vector<unsigned short>::vector<unsigned short>(pvData, pcbData);
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    a3 = *(const WCHAR **)a3;
  }
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    a2 = *(const WCHAR **)a2;
  }
  if ( SHRegGetUSValueW(a2, a3, &pdwType, pvData[0], &pcbData, 0, 0LL, 0) || pdwType != 1 )
  {
    std::vector<unsigned short>::_Tidy((__int64)pvData);
LABEL_15:
    std::wstring::wstring((__int64)a1, (_RTL_CRITICAL_SECTION *)a4);
    return a1;
  }
  std::wstring::wstring(a1, (_WORD *)pvData[0]);
  std::vector<unsigned short>::_Tidy((__int64)pvData);
  return a1;
}
