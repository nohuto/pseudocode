/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C1519
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014467C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18020082C (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020B8D0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 *     ??$ShowACActivation@PEBG_NAEAY0BB@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BB@$$CBG@Z @ 0x18031CEA0 (--$ShowACActivation@PEBG_NAEAY0BB@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BB@$$CBG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18031FFC0 (--1-$test_data_control@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@1@XZ @ 0x18032025C (--C-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18032AA74 (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@detail.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::catch_102(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // r8
  const WCHAR *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  const char *v9; // rdx
  const char *v10; // rax

  v3 = *(_QWORD *)(a2 + 48);
  v4 = *winrt::to_hresult((_DWORD *)(v3 + 1200));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 504),
      (void *)0x326,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
      (const char *)(unsigned int)v4);
  *(_BYTE *)(v3 + 1204) = 0;
  if ( *(_QWORD *)(v3 + 1289) )
    v6 = winrt::hstring::c_str((winrt::hstring *)(v3 + 1289));
  else
    v6 = L"Unknown";
  *(_QWORD *)(v3 + 1208) = v6;
  SoftLandingTelemetry::ShowACActivation<unsigned short const *,bool,unsigned short const (&)[17]>(
    (const WCHAR **)(v3 + 1208),
    (_BYTE *)(v3 + 1204),
    v5);
  v7 = *(_QWORD *)(v3 + 16);
  *(_QWORD *)(a2 + 96) = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(a2 + 96) = v8;
    LOBYTE(v7) = tip2::details::shared_data<1,0,0>::is_running(v8 + 8);
  }
  if ( (_BYTE)v7 )
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::operator->(
                   v3 + 16,
                   (__int64 *)(v3 + 1216))
              + 336) = v4;
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>((void **)(v3 + 1216));
    v10 = tip2::details::reason_string(
            (tip2::details *)"TwinuiNotificationDecayShowACTest::reason::dispatch_exception",
            v9);
    tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::complete_and_fail(
      (__int64 *)(v3 + 16),
      12,
      (__int64)v10);
  }
  return 0LL;
}
