/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 * Callees:
 *     ??1RelatedContentData@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Destroy(__int64 a1)
{
  RelatedContentData::~RelatedContentData((RelatedContentData *)(a1 + 16));
}
