/*
 * XREFs of ??1CWaitForWindow@@AEAA@XZ @ 0x1803169E0
 * Callers:
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x180316E90 (-Release@CWaitForWindow@@UEAAKXZ.c)
 * Callees:
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x180316A1C (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 */

void __fastcall CWaitForWindow::~CWaitForWindow(CWaitForWindow *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CWaitForWindow::`vftable';
  CWaitForWindow::CleanUp(this);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
}
