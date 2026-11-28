/*
 * XREFs of ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800755A4
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18019D690 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180075660 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::s_CreateInstance(const ITEMIDLIST *a1, const struct _GUID *a2, void **a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  int v7; // edi

  v5 = (CObjectWithSite *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *((_DWORD *)v6 + 6) = 1;
    *((_QWORD *)v6 + 2) = &CEnumNewItemSubCommands::`vftable'{for `IEnumExplorerCommand'};
    *(_QWORD *)v6 = &CEnumNewItemSubCommands::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    v7 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)v6 + 5);
    if ( v7 >= 0 )
      v7 = QISearch(
             v6,
             &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit,
             &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
             a3);
    CEnumNewItemSubCommands::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
