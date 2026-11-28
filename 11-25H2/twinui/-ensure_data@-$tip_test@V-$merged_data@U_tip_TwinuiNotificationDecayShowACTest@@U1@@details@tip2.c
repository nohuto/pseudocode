/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18032ABC8
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@1@XZ @ 0x18032025C (--C-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18010F234 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031F55C (--0-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031FDEC (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180320160 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 */

void **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::ensure_data(
        void **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x178uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v5 = tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>((__int64)v2);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::operator=(
      a1,
      (void **)&v5);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)&v5);
  }
  return a1;
}
