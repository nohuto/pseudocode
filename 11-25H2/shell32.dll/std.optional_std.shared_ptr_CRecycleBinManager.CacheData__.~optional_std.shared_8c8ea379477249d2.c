/*
 * XREFs of ??1?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short____::_1_::dtor$0
 * Callees:
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z
 */

__int64 __fastcall std::optional<std::shared_ptr<CRecycleBinManager::CacheData>>::~optional<std::shared_ptr<CRecycleBinManager::CacheData>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return std::shared_ptr<CRecycleBinManager::CacheData>::`scalar deleting destructor'(a1);
  }
  return result;
}
