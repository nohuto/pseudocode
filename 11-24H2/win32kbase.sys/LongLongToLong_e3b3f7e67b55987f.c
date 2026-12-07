/*
 * XREFs of ?LongLongToLong@@YAJ_JPEAJ@Z
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?bOffset@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@PEBU_POINTL@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall LongLongToLong(__int64 a1, int *a2)
{
  if ( (unsigned __int64)(a1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    *a2 = a1;
    return 0LL;
  }
}
