/*
 * XREFs of ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804D1054
 * Callers:
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804D3638 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804D36EC (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1804D2850 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToItem_CreateInstance(struct IShellItem *a1, char a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // edi
  CObjectWithSite *v8; // rax
  CObjectWithSite *v9; // rbx
  __int64 v10; // rcx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CObjectWithSite *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    CObjectWithSite::CObjectWithSite(v8);
    *(_QWORD *)v10 = &CCopyMoveToItem::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v10 + 16) = &CCopyMoveToItem::`vftable'{for `IExplorerCommand'};
    *(_DWORD *)(v10 + 24) = 1;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)(v10 + 32), (__int64)a1);
    *((_BYTE *)v9 + 40) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(
           v9,
           &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a4);
    CCopyMoveToItem::Release(v9);
  }
  return v7;
}
