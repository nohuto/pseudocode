/*
 * XREFs of ??_GCResultsMenuWrap@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResultsMenuWrap@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CResultsMenuWrap *__fastcall CResultsMenuWrap::`scalar deleting destructor'(CResultsMenuWrap *this, char a2)
{
  CResultsMenuWrap::~CResultsMenuWrap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
