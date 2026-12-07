/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callees:
 *     ??1CSyncStatusHandler@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
