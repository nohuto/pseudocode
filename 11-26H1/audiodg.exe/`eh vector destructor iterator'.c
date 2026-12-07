/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$13
 *     _CRealTimeSafeList_CConnectionNode_ATLRT::CAtlList_CConnectionNode___CConnectionNodeTraits___::CRealTimeSafeList_CConnectionNode_ATLRT::CAtlList_CConnectionNode___CConnectionNodeTraits____::_1_::dtor$0
 *     _CRealTimeSafeStruct_CProcessingData_1_::CRealTimeSafeStruct_CProcessingData_1__::_1_::dtor$0
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a3 * a2]; v5--; a4(i) )
  {
    i -= a2;
  }
}
