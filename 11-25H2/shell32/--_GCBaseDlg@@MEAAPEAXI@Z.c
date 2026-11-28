/*
 * XREFs of ??_GCBaseDlg@@MEAAPEAXI@Z @ 0x1804C49C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBaseDlg *__fastcall CBaseDlg::`scalar deleting destructor'(CBaseDlg *this, char a2)
{
  *(_QWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
