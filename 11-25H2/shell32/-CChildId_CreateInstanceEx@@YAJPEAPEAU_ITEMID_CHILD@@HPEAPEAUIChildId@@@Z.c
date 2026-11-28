/*
 * XREFs of ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x18014A4E0
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x18014A128 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x1804362B4 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 * Callees:
 *     ?Release@CChildId@@UEAAKXZ @ 0x18014A580 (-Release@CChildId@@UEAAKXZ.c)
 *     ??0CChildId@@QEAA@XZ @ 0x18014A5DC (--0CChildId@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CChildId_CreateInstanceEx(struct _ITEMID_CHILD **a1, __int64 a2, struct IChildId **a3)
{
  unsigned int v5; // edi
  CChildId *v6; // rax
  CChildId *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CChildId *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CChildId::CChildId(v6);
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = *a1;
      *a1 = 0LL;
      v5 = QISearch(v7, &`CChildId::QueryInterface'::`2'::qit, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, (void **)a3);
      CChildId::Release(v7);
    }
  }
  return v5;
}
