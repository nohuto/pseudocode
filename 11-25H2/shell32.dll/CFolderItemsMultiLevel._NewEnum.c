/*
 * XREFs of ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ
 */

__int64 __fastcall CFolderItemsMultiLevel::_NewEnum(CFolderItemsMultiLevel *this, struct IUnknown **ppv)
{
  HRESULT v5; // ebx
  CEnumFolderItemsMultiLevel *v6; // rax
  CEnumFolderItemsMultiLevel *v7; // rax
  CEnumFolderItemsMultiLevel *v8; // rsi

  if ( !ppv )
  {
    return 2147942487LL;
  }
  *ppv = 0LL;
  v5 = CFolderItemsMultiLevel::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItemsMultiLevel *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(v6, this);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_18065B080, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
        CEnumFolderItemsMultiLevel::Release(v8);
      }
    }
  }
  return (unsigned int)v5;
}
