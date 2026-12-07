/*
 * XREFs of ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CSyncStatusProviderInfo *__fastcall CSyncStatusProviderInfo::`vector deleting destructor'(
        CSyncStatusProviderInfo *this,
        char a2)
{
  CSyncStatusProviderInfo::~CSyncStatusProviderInfo(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
