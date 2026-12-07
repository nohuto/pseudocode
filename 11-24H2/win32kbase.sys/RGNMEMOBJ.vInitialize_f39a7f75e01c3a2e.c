/*
 * XREFs of ?vInitialize@RGNMEMOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 */

void __fastcall RGNMEMOBJ::vInitialize(RGNMEMOBJ *this, const struct RustAutoHotpatchLockSH *a2, SIZE_T NumberOfBytes)
{
  SIZE_T v5; // rdx
  struct REGION *Region; // rax

  v5 = 112LL;
  if ( (unsigned int)NumberOfBytes >= 0x70 )
  {
    v5 = (unsigned int)NumberOfBytes;
  }
  Region = RGNMEMOBJ::AllocateRegion(a2, v5);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNMEMOBJ::vInit(this);
  }
}
