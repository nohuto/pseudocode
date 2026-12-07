/*
 * XREFs of _CreativeFramework::Actions::MakeLaunchUriService_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall CreativeFramework::Actions::MakeLaunchUriService_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile((const void **)(a2 + 192));
  }
}
