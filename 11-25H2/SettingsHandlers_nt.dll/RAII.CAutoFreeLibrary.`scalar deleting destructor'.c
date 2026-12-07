/*
 * XREFs of ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ
 */

RAII::CAutoFreeLibrary *__fastcall RAII::CAutoFreeLibrary::`scalar deleting destructor'(
        RAII::CAutoFreeLibrary *this,
        char a2)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
