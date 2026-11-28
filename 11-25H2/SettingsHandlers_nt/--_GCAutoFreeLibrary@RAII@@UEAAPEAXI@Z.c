/*
 * XREFs of ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x1801621E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x180059400 (-Release@CAutoFreeLibrary@RAII@@UEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
