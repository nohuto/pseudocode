/*
 * XREFs of ??1?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180190C74
 * Callers:
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$4 @ 0x1805E9563 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$4.c)
 *     _CreateAndCacheIconOverlay_::_1_::dtor$0 @ 0x1805EA4D3 (_CreateAndCacheIconOverlay_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$1 @ 0x1805EDC42 (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$1.c)
 *     __ExecModernErrorDialogThreadProc_::_1_::dtor$2 @ 0x1805EE7E2 (__ExecModernErrorDialogThreadProc_--_1_--dtor$2.c)
 *     _CLauncherUIOptions::CLauncherUIOptions_::_1_::dtor$2 @ 0x1805EF10E (_CLauncherUIOptions--CLauncherUIOptions_--_1_--dtor$2.c)
 *     _CLinguisticAlternativeGenerator::_GetFirstCompositionRange_::_1_::dtor$0 @ 0x1805EF4A2 (_CLinguisticAlternativeGenerator--_GetFirstCompositionRange_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_LocalServerWrapper_IUnknown_int_&__::_1_::dtor$1 @ 0x1805EF4B4 (_Microsoft--WRL--Details--MakeAndInitialize_LocalServerWrapper_IUnknown_int_-__--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CByValueSingleConflictInterrupt_IConflictInterrupt_IConflictInterrupt____::_1_::dtor$2 @ 0x1805EF895 (_Microsoft--WRL--Details--MakeAndInitialize_CByValueSingleConflictInterrupt_IConflictInterrupt_I.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$1 @ 0x1805EF991 (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$1.c)
 *     _COperationStatusService::_SetToastCallbacks_::_1_::dtor$2 @ 0x1805EFC6D (_COperationStatusService--_SetToastCallbacks_--_1_--dtor$2.c)
 *     _CLinguisticAlternativeGenerator::HostControlHasFocus_::_1_::dtor$1 @ 0x1805EFC7F (_CLinguisticAlternativeGenerator--HostControlHasFocus_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::~ComPtr<IImmersiveMonitorManager>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
