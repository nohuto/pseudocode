/*
 * XREFs of GetFixedFileInfo
 * Callers:
 *     _lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetFixedFileInfo(LPCVOID pBlock, LPVOID *lplpBuffer)
{
  const char *v4; // r9
  unsigned int puLen; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl);
  puLen = 0;
  if ( VerQueryValueW(pBlock, L"\\", lplpBuffer, &puLen) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD75,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v4);
  }
}
