/*
 * XREFs of ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180126570
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18022B6E0 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 *     ??0CRecycleBinEnumMgr@@QEAA@PEAVCRecycleBinManager@@K@Z @ 0x1803A96E4 (--0CRecycleBinEnumMgr@@QEAA@PEAVCRecycleBinManager@@K@Z.c)
 */

__int64 __fastcall CRecycleBinManager::EnumItems(
        CRecycleBinManager *this,
        unsigned int a2,
        struct IEnumRecycleItems **ppv)
{
  CRecycleBinEnumMgr *v7; // rax
  CRecycleBinEnumMgr *v8; // rax
  CRecycleBinEnumMgr *v9; // rdi
  unsigned int v10; // ebx

  if ( !ppv )
    return 2147942487LL;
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
