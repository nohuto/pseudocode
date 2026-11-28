/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18053D4D0
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ @ 0x18053D520 (-Release@CMockLocalProvider@@W7EAAKXZ.c)
 *     CMockLocalProvider_CreateInstance @ 0x18053D794 (CMockLocalProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x18053CE04 (--1CMockLocalProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMockLocalProvider::~CMockLocalProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
