/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ @ 0x1800873C0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Destroy(__int64 a1)
{
  RelatedContentData::~RelatedContentData((RelatedContentData *)(a1 + 16));
}
