/*
 * XREFs of ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18002B948
 * Callers:
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x1801D5BEC (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator() @ 0x1801D6730 (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18002BA2C (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]

  v6 = a1;
  v7 = a2;
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)a1,
    (const struct Microsoft::Diagnostics::UploadWorkDefinition *)a2);
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    a1 + 48,
    1,
    0,
    0,
    0LL);
  v5 = *(_OWORD *)&off_1803826E0;
  *(_BYTE *)(a1 + 128) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  v5 = *(_OWORD *)&off_1803826D0;
  *(_BYTE *)(a1 + 129) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 8));
  return a1;
}
