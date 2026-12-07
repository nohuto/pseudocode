/*
 * XREFs of ??_GCMouseProcessor@@QEAAPEAXI@Z
 * Callers:
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callees:
 *     ??1CMouseProcessor@@QEAA@XZ
 *     GreDeleteFastMutex
 */

CMouseProcessor *__fastcall CMouseProcessor::`scalar deleting destructor'(CMouseProcessor *Buffer)
{
  CMouseProcessor::~CMouseProcessor(Buffer);
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
