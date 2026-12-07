/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ
 *     CMockLocalProvider_CreateInstance
 * Callees:
 *     ??1CMockLocalProvider@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
