/*
 * XREFs of ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180178050
 * Callers:
 *     ??$move@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18031E560 (--$move@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWork.c)
 *     ??$move_backward@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18031E640 (--$move_backward@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_6_::_lambda_1___ @ 0x18031E720 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--unique_ptr_Mic.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_17_::_lambda_3___ @ 0x18031E81C (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_18031E81C.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180030F70 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

_QWORD *__fastcall std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)a1, v4);
  return a1;
}
