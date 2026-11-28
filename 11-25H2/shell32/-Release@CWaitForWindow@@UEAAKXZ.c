/*
 * XREFs of ?Release@CWaitForWindow@@UEAAKXZ @ 0x180316E90
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180317230 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWaitForWindow@@AEAA@XZ @ 0x1803169E0 (--1CWaitForWindow@@AEAA@XZ.c)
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
