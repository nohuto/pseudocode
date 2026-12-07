/*
 * XREFs of ?vInitialize@RGNMEMOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 */

void __fastcall RGNMEMOBJ::vInitialize(
        RGNMEMOBJ *this,
        const struct RustAutoHotpatchLockSH *a2,
        __int64 NumberOfBytes,
        __int64 a4)
{
  __int64 v6; // rdx
  struct REGION *Region; // rax

  v6 = 112LL;
  if ( (unsigned int)NumberOfBytes >= 0x70 )
  {
    v6 = (unsigned int)NumberOfBytes;
  }
  Region = RGNMEMOBJ::AllocateRegion(a2, v6, NumberOfBytes, a4);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNMEMOBJ::vInit(this);
  }
}
