/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ
 * Callers:
 *     SHOpenOrGetWebBrowserApp
 * Callees:
 *     ??1CWaitForWindow@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CWaitForWindow::Release(CWaitForWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CWaitForWindow::~CWaitForWindow(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
