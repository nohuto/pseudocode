/*
 * XREFs of ??1?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAA@XZ
 * Callers:
 *     ??1CAudioProcessor2@@QEAA@XZ
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::~CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>(
        char *a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  `eh vector destructor iterator'(
    a1,
    64LL,
    2LL,
    (void (__fastcall *)(char *))CAudioProcessorRTCoreData::~CAudioProcessorRTCoreData);
}
