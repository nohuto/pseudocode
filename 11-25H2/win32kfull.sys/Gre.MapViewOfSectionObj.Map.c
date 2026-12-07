/*
 * XREFs of ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 * Callers:
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?EngMapFontFileInternal@@YAH_KPEAPEAKPEAK@Z
 *     ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gre::MapViewOfSectionObj::Map(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[0] = 0LL;
  return Gre::MapViewOfSectionObj::Map(a1, a2, a3, a4, (__int64)v5);
}
