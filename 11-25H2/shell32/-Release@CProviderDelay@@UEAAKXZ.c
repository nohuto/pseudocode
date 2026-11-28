/*
 * XREFs of ?Release@CProviderDelay@@UEAAKXZ @ 0x18036B210
 * Callers:
 *     ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A79C (-CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Release(CProviderDelay *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CProviderDelay::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v1;
}
