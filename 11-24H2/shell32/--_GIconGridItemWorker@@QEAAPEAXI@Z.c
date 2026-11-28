/*
 * XREFs of ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x18004E4E0
 * Callers:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18004E478 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1805A3794 (-Delete@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IconGridItemWorker *__fastcall IconGridItemWorker::`scalar deleting destructor'(IconGridItemWorker *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CoTaskMemFree(v2);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
