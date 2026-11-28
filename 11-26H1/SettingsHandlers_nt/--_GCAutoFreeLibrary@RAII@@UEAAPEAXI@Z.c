/*
 * XREFs of ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x180106FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x180107F70 (-Release@CAutoFreeLibrary@RAII@@UEAAXXZ.c)
 */

RAII::CAutoFreeLibrary *__fastcall RAII::CAutoFreeLibrary::`scalar deleting destructor'(
        RAII::CAutoFreeLibrary *this,
        char a2)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
