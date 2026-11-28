/*
 * XREFs of ?Release@CSecurityZoneChecker@@UEAAKXZ @ 0x18045A820
 * Callers:
 *     ?CreateInstance@CSecurityZoneChecker@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802244F8 (-CreateInstance@CSecurityZoneChecker@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::Release(CSecurityZoneChecker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSecurityZoneChecker::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
