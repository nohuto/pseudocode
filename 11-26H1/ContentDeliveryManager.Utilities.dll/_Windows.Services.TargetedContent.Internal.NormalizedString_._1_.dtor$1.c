/*
 * XREFs of _Windows::Services::TargetedContent::Internal::NormalizedString_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall Windows::Services::TargetedContent::Internal::NormalizedString_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile(*(const void ***)(a2 + 40));
  }
}
