/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$3
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$6
 * Callees:
 *     ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 */

// attributes: thunk
HLOCAL __fastcall CCaseInsensitiveStringHashTable<NewMenuEntry *>::~CCaseInsensitiveStringHashTable<NewMenuEntry *>(
        __int64 a1)
{
  return CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(a1);
}
