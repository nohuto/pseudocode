/*
 * XREFs of ??0?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18031F8F0
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@1@XZ @ 0x18032025C (--C-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180142CA8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

__int64 *__fastcall tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 360));
  tip2::details::shared_data<1,0,0>::begin_update(*a1 + 8);
  return a1;
}
