/*
 * XREFs of ??3CProcessorTransaction@@SAXPEAX@Z
 * Callers:
 *     ??_ECConnectionNode@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioPump@@@ATL@@UEAAPEAXI@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     __lambda_043be2237d662bae6d0d65b9d6014db1_::operator()_::_1_::dtor$5
 *     _ATL::CComObject_CAudioPump_::CreateInstance_::_1_::dtor$0
 *     _CProcessingData::CopyAPOList_::_1_::dtor$0
 *     _CProcessingData::CopyEndpointList_::_1_::dtor$0
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

void __fastcall CProcessorTransaction::operator delete(PVOID Block)
{
  void *v2; // rax
  __int64 v3; // r8

  v2 = (void *)AERTGetDLLRTHeap();
  AERTFree(Block, v2, v3);
}
