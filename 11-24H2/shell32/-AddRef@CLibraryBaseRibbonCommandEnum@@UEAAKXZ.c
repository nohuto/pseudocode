/*
 * XREFs of ?AddRef@CLibraryBaseRibbonCommandEnum@@UEAAKXZ @ 0x1802344E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::AddRef(CLibraryBaseRibbonCommandEnum *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 3);
}
