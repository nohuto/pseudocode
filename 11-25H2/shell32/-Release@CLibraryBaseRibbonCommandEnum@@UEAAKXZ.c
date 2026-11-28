/*
 * XREFs of ?Release@CLibraryBaseRibbonCommandEnum@@UEAAKXZ @ 0x18052F730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::Release(CLibraryBaseRibbonCommandEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return v1;
}
