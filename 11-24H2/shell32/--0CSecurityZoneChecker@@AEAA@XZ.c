/*
 * XREFs of ??0CSecurityZoneChecker@@AEAA@XZ @ 0x180227904
 * Callers:
 *     ?CreateInstance@CSecurityZoneChecker@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180227878 (-CreateInstance@CSecurityZoneChecker@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CSecurityZoneChecker *__fastcall CSecurityZoneChecker::CSecurityZoneChecker(CSecurityZoneChecker *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSecurityZoneChecker::`vftable';
  return this;
}
