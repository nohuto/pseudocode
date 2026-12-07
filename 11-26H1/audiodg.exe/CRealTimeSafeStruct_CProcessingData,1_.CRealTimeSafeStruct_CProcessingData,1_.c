/*
 * XREFs of ??0?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 * Callers:
 *     ??0CAudioProcessor2@@QEAA@XZ
 *     ??0CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??0CCriticalSection@ATL@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRealTimeSafeStruct<CProcessingData,1>::CRealTimeSafeStruct<CProcessingData,1>(__int64 a1)
{
  `eh vector constructor iterator'(
    (char *)a1,
    144LL,
    2LL,
    (void (__fastcall *)(char *))CProcessingData::CProcessingData);
  ATL::CCriticalSection::CCriticalSection((_RTL_CRITICAL_SECTION *)(a1 + 336));
  *(_WORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 288) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_BYTE *)(a1 + 376) = 0;
  return a1;
}
