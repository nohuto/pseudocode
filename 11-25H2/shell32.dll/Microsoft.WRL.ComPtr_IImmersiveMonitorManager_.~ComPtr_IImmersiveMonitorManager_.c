/*
 * XREFs of ??1?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __ExecModernErrorDialogThreadProc_::_1_::dtor$2
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$4
 *     _CLauncherUIOptions::CLauncherUIOptions_::_1_::dtor$2
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$1
 *     _CLinguisticAlternativeGenerator::_GetFirstCompositionRange_::_1_::dtor$0
 *     _CLinguisticAlternativeGenerator::HostControlHasFocus_::_1_::dtor$1
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$1
 *     _COperationStatusService::_SetToastCallbacks_::_1_::dtor$2
 *     _CreateAndCacheIconOverlay_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CByValueSingleConflictInterrupt_IConflictInterrupt_IConflictInterrupt____::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_LocalServerWrapper_IUnknown_int_&__::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
