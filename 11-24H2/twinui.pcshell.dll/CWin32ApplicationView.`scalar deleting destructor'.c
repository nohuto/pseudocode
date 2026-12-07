/*
 * XREFs of ??_GCWin32ApplicationView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWin32ApplicationView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CWin32ApplicationView *__fastcall CWin32ApplicationView::`scalar deleting destructor'(
        CWin32ApplicationView *this,
        char a2)
{
  CWin32ApplicationView::~CWin32ApplicationView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
