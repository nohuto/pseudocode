/*
 * XREFs of ??0CObjectWindow@@QEAA@XZ @ 0x180408BA0
 * Callers:
 *     ??0CSummaryPage@@QEAA@XZ @ 0x180408BBC (--0CSummaryPage@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CObjectWindow *__fastcall CObjectWindow::CObjectWindow(CObjectWindow *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWindow::`vftable';
  return this;
}
