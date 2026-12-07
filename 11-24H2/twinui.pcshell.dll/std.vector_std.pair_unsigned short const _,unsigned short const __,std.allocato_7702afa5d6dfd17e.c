/*
 * XREFs of ??1?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _PWSLayoutPolicyManager::ValidateLayoutModificationXML_::_1_::dtor$0
 *     _TaskbarLayoutPolicyManager::ValidateLayoutModificationXML_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::LoadSchema_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile_::_1_::dtor$0
 * Callees:
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned short const *,unsigned short const *>>::~vector<std::pair<unsigned short const *,unsigned short const *>>(
        __int64 a1)
{
  std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>(a1);
}
