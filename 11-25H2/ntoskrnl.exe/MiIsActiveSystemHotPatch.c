/*
 * XREFs of MiIsActiveSystemHotPatch
 * Callers:
 *     MiLogHotPatchRundown
 *     MiQueryProcessActivePatches
 * Callees:
 *     MiGetBaseLoaderPortion
 */

__int64 __fastcall MiIsActiveSystemHotPatch(__int64 a1, __int64 a2)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // edx

  BaseLoaderPortion = MiGetBaseLoaderPortion(a1, a2, a1);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) == 0 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(BaseLoaderPortion + 248);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = MiGetBaseLoaderPortion(v3, 0LL);
  LOBYTE(v6) = *(_QWORD *)(v4 + 248) == v5;
  return v6;
}
