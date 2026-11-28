/*
 * XREFs of ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA24
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BC8E0 (-Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x180118400 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180120260 (-Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180120430 (-Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180120580 (-Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180122570 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_19_::_lambda_3_::operator() @ 0x1801644D4 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_19_--_lambda_3_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator() @ 0x180164710 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_49_--_lambda_6_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator() @ 0x18016495C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--operat.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180234550 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802682FC (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033C7B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18008797C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<wchar_t,int>(__int64 a1, int a2)
{
  __int64 v2; // r11
  unsigned int v3; // r8d
  _WORD *v5; // r10
  _WORD v7[3]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = 0LL;
  v3 = a2;
  if ( a2 < 0 )
  {
    v5 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v7, -a2) - 1;
    *v5 = 45;
  }
  else
  {
    v5 = v7;
    do
    {
      *--v5 = v3 % 0xA + 48;
      v3 /= 0xAu;
    }
    while ( v3 );
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 24) = v2;
  if ( v5 == v7 )
  {
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = v2;
  }
  else
  {
    std::wstring::_Construct<1,wchar_t *>((char **)a1, v5, v7 - v5);
  }
  return a1;
}
