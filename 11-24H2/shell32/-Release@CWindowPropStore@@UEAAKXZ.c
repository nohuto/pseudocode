/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x18003E340
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x18003E140 (SHGetPropertyStoreForWindow.c)
 *     CWindowPropStore_CreateInstance @ 0x18003E240 (CWindowPropStore_CreateInstance.c)
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x18029D790 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 * Callees:
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x18003C5EC (--1CWindowPropStore@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
