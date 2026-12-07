/*
 * XREFs of ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 * Callers:
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 *     DCompositionProcessCallout
 * Callees:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CProcessData *__fastcall DirectComposition::CProcessData::`scalar deleting destructor'(
        DirectComposition::CProcessData *Buffer)
{
  DirectComposition::CProcessData::~CProcessData(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
