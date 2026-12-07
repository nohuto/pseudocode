/*
 * XREFs of ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinEnumMgr@@QEAA@PEAVCRecycleBinManager@@K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinManager::EnumItems(CRecycleBinManager *this, int a2, struct IEnumRecycleItems **ppv)
{
  CRecycleBinEnumMgr *v7; // rax
  CRecycleBinEnumMgr *v8; // rax
  CRecycleBinEnumMgr *v9; // rdi
  unsigned int v10; // ebx

  if ( !ppv )
  {
    return 2147942487LL;
  }
  *ppv = 0LL;
  CRecycleBinManager::_InitializeAllBins(this);
  v7 = (CRecycleBinEnumMgr *)operator new(0x28uLL);
  if ( v7 && (v8 = CRecycleBinEnumMgr::CRecycleBinEnumMgr(v7, this, a2), (v9 = v8) != 0LL) )
  {
    v10 = QISearch(v8, &stru_18061E2F8, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)ppv);
    CRecycleBinEnumMgr::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
