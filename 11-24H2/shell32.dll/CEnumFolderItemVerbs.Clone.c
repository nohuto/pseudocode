/*
 * XREFs of ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ
 */

__int64 __fastcall CEnumFolderItemVerbs::Clone(struct CFolderItemVerbs **this, struct IEnumVARIANT **a2)
{
  HRESULT v4; // ebx
  CEnumFolderItemVerbs *v5; // rax
  CEnumFolderItemVerbs *v6; // rax
  CEnumFolderItemVerbs *v7; // rbp
  const struct _GUID *v8; // rdx
  const struct _GUID *v9; // r8

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v5, this[4]);
    v7 = v6;
    if ( v6 )
    {
      v4 = QISearch(v6, &stru_180612890, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemVerbs::Release(v7);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)this + 4) )
        {
          return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2, v8, v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
