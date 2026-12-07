/*
 * XREFs of ??_ECWinRTApplicationView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWinRTApplicationView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CWinRTApplicationView *__fastcall CWinRTApplicationView::`vector deleting destructor'(
        CWinRTApplicationView *this,
        char a2)
{
  CWinRTApplicationView::~CWinRTApplicationView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
