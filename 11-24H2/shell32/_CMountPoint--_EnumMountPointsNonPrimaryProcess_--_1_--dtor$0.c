/*
 * XREFs of _CMountPoint::_EnumMountPointsNonPrimaryProcess_::_1_::dtor$0 @ 0x1805EB4C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::~CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>((struct _DPA **)(a2 + 40));
}
