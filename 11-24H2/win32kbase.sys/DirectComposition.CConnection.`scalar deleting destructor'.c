/*
 * XREFs of ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     NtDCompositionGetConnectionBatch
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetFrameStatistics
 *     NtDCompositionGetFrameSurfaceUpdates
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CConnection::`scalar deleting destructor'(char **Buffer)
{
  DirectComposition::CConnection::~CConnection(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
