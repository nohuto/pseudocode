/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResultsFolder@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return this;
}
