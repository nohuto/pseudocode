/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ
 * Callers:
 *     ?Release@CWindowPropStore@@W7EAAKXZ
 *     CWindowPropStore_CreateInstance
 *     SHGetPropertyStoreForWindow
 * Callees:
 *     ??1CWindowPropStore@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CWindowPropStore::~CWindowPropStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v2;
}
