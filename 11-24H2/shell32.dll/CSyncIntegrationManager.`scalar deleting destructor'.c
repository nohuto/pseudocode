/*
 * XREFs of ??_GCSyncIntegrationManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncIntegrationManager@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CSyncIntegrationManager *__fastcall CSyncIntegrationManager::`scalar deleting destructor'(
        CSyncIntegrationManager *this,
        char a2)
{
  CSyncIntegrationManager::~CSyncIntegrationManager(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
