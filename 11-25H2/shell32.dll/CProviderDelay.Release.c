/*
 * XREFs of ?Release@CProviderDelay@@UEAAKXZ
 * Callers:
 *     ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
