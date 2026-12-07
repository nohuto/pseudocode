/*
 * XREFs of ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneHostUpdateWorkItem *this,
        char a2)
{
  CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return this;
}
