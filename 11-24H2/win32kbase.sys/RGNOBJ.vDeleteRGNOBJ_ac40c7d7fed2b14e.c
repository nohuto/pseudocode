/*
 * XREFs of ?vDeleteRGNOBJ@RGNOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 */

void __fastcall RGNOBJ::vDeleteRGNOBJ(REGION **this, const struct RustAutoHotpatchLockSH *a2)
{
  REGION::vDeleteREGION(*this, a2);
  *this = 0LL;
}
