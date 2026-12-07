/*
 * XREFs of ??_GIconGridItemWorker@@QEAAPEAXI@Z
 * Callers:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

IconGridItemWorker *__fastcall IconGridItemWorker::`scalar deleting destructor'(IconGridItemWorker *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
