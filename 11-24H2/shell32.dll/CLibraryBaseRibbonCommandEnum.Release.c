/*
 * XREFs of ?Release@CLibraryBaseRibbonCommandEnum@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::Release(CLibraryBaseRibbonCommandEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
