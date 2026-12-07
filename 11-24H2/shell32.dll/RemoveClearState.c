/*
 * XREFs of ?RemoveClearState@@YAJPEBG@Z
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

LSTATUS __fastcall RemoveClearState(const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  LSTATUS result; // eax
  WCHAR pszSubKey[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  memset_0(pszSubKey, 0, 0x208uLL);
  v2 = StringCchPrintfW(
         pszSubKey,
         260LL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ClearState",
         a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    result = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2028LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
  return result;
}
