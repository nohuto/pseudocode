/*
 * XREFs of ?bDpiScaledSurface@DC@@QEBAHXZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bDpiScaledSurface(DC *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 62);
  v2 = 0;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 116) & 0x800) != 0;
  }
  return v2;
}
