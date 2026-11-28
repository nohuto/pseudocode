/*
 * XREFs of ??$tip_make_shared_nothrow@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z @ 0x1800BFCDC
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1800BF4B0 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@de.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18001C6A8 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1800BFFCC (--0-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 */

_QWORD *__fastcall tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,_GUID * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx

  v4 = CoTaskMemAlloc(0x128uLL);
  if ( !v4 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
  *a1 = tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>(
          v4,
          *a2);
  return a1;
}
