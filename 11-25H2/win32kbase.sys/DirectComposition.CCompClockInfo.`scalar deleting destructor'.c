/*
 * XREFs of ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ??1CCompClockInfo@DirectComposition@@AEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CCompClockInfo *__fastcall DirectComposition::CCompClockInfo::`scalar deleting destructor'(
        DirectComposition::CCompClockInfo *Buffer)
{
  DirectComposition::CCompClockInfo::~CCompClockInfo(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
