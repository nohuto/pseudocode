/*
 * XREFs of ??0CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??$MakeAtomicObj@UClockingSection@@VReaderLockPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@0@@Z
 *     ??0?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??0?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??0CAudioProcessor@@QEAA@XZ
 *     ??0CSpatialCrossProcessBaseEndpoint@@IEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_RTL_CRITICAL_SECTION *__fastcall ATL::CCriticalSection::CCriticalSection(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return this;
}
