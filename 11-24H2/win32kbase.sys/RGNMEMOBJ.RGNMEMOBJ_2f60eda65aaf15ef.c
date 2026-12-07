/*
 * XREFs of ??0RGNMEMOBJ@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJ *__fastcall RGNMEMOBJ::RGNMEMOBJ(RGNMEMOBJ *this, const struct RustAutoHotpatchLockSH *a2)
{
  struct REGION *Region; // rax

  *(_QWORD *)this = 0LL;
  Region = RGNMEMOBJ::AllocateRegion(a2, 0x70uLL);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNMEMOBJ::vInit(this);
  }
  return this;
}
