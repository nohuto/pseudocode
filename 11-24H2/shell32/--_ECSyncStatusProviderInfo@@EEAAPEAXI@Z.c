/*
 * XREFs of ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x18058BD80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18058BCA0 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 */

CSyncStatusProviderInfo *__fastcall CSyncStatusProviderInfo::`vector deleting destructor'(
        CSyncStatusProviderInfo *this,
        char a2)
{
  CSyncStatusProviderInfo::~CSyncStatusProviderInfo(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
