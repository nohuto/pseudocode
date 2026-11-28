/*
 * XREFs of ??_GCCscUiComTaskContext@@UEAAPEAXI@Z @ 0x1802A2DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCscUiComTaskContext *__fastcall CCscUiComTaskContext::`scalar deleting destructor'(
        CCscUiComTaskContext *this,
        char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
