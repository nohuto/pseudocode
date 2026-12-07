/*
 * XREFs of ??0CRecycleBinManager@@AEAA@XZ
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 */

CRecycleBinManager *__fastcall CRecycleBinManager::CRecycleBinManager(CRecycleBinManager *this)
{
  CRecycleBinManager *result; // rax

  *((_DWORD *)this + 15) = 0;
  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)this + 64);
  *((_QWORD *)this + 15) = 0LL;
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  return result;
}
