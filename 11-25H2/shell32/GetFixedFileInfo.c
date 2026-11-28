/*
 * XREFs of GetFixedFileInfo @ 0x1804A7574
 * Callers:
 *     _lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator() @ 0x1804A554C (_lambda_923fb1053e2a51db2d6ef71cd6824ee5_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804AF874 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@.c)
 */

__int64 __fastcall GetFixedFileInfo(LPCVOID pBlock, LPVOID *lplpBuffer)
{
  const char *v4; // r9
  unsigned int puLen; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl);
  puLen = 0;
  if ( VerQueryValueW(pBlock, L"\\", lplpBuffer, &puLen) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xD75,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v4);
}
