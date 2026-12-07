/*
 * XREFs of ?vDeleteRGNOBJ@RGNOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 */

void __fastcall RGNOBJ::vDeleteRGNOBJ(REGION **this, const struct RustAutoHotpatchLockSH *a2, __int64 a3, __int64 a4)
{
  REGION::vDeleteREGION(*this, a2, a3, a4);
  *this = 0LL;
}
