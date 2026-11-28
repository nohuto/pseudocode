/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x18044BDB0
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18044A3F0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x18044BE00 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x180449D00 (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPublishedItemEnumerator::~CPublishedItemEnumerator(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
