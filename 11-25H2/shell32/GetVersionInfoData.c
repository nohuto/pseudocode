/*
 * XREFs of GetVersionInfoData @ 0x1804A7814
 * Callers:
 *     _lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator() @ 0x1804A554C (_lambda_923fb1053e2a51db2d6ef71cd6824ee5_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804AF874 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetVersionInfoData(LPCWSTR lptstrFilename, __int64 a2, LPVOID *a3)
{
  DWORD FileVersionInfoSizeW; // eax
  const char *v6; // r9
  DWORD v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  HLOCAL v11; // rax
  void *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl);
  FileVersionInfoSizeW = GetFileVersionInfoSizeW(lptstrFilename, 0LL);
  v7 = FileVersionInfoSizeW;
  if ( !FileVersionInfoSizeW )
  {
    v8 = 3458LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v6);
  }
  if ( FileVersionInfoSizeW > 0x100000 )
  {
    v10 = 3462LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v11 = LocalAlloc(0, FileVersionInfoSizeW);
  v12 = *a3;
  *a3 = v11;
  if ( v12 )
    LocalFree(v12);
  if ( !*a3 )
  {
    v10 = 3465LL;
    goto LABEL_6;
  }
  if ( !GetFileVersionInfoW(lptstrFilename, 0, v7, *a3) )
  {
    v8 = 3469LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v6);
  }
  return 0LL;
}
