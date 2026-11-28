/*
 * XREFs of ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18030FA4C
 * Callers:
 *     ??1CWaitForWindow@@AEAA@XZ @ 0x18030FA10 (--1CWaitForWindow@@AEAA@XZ.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18030FCA0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx

  v1 = (_QWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
    *((_DWORD *)this + 3) = 0;
  }
  v3 = *v1;
  *v1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
