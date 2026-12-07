/*
 * XREFs of ??1CAudioProcessorRTCoreData@@QEAA@XZ
 * Callers:
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAXXZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 *     _CRealTimeSafeStruct_CAudioProcessorRTCoreData_1_::NonRTCancelSafePointer_::_1_::dtor$0
 *     _CRealTimeSafeStruct_CAudioProcessorRTCoreData_1_::SwapRTPointer_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CAudioProcessorRTCoreData::~CAudioProcessorRTCoreData(void **this)
{
  operator delete(this[7]);
  operator delete(this[5]);
  operator delete(this[3]);
  operator delete(this[1]);
}
