/*
 * XREFs of ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x180445CC0
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x180448070 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterWorkerItem::`vftable';
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
