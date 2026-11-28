/*
 * XREFs of ??_GCIconOverlayAdorner@@MEAAPEAXI@Z @ 0x18018C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIconOverlayAdorner *__fastcall CIconOverlayAdorner::`scalar deleting destructor'(CIconOverlayAdorner *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
