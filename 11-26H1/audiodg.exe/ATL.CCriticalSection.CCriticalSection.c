/*
 * XREFs of ??0CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??0?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??0?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??0CAudioProcessor2@@QEAA@XZ
 *     ??0CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_RTL_CRITICAL_SECTION *__fastcall ATL::CCriticalSection::CCriticalSection(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return this;
}
