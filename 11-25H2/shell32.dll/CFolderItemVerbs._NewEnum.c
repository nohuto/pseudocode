/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ
 */

__int64 __fastcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **a2)
{
  HRESULT v5; // ebx
  CEnumFolderItemVerbs *v6; // rax
  CEnumFolderItemVerbs *v7; // rax
  CEnumFolderItemVerbs *v8; // rbp
  const struct _GUID *v9; // rdx
  const struct _GUID *v10; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v6, this);
      v8 = v7;
      if ( v7 )
      {
        v5 = QISearch(v7, &stru_1806292B0, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
        CEnumFolderItemVerbs::Release(v8);
        if ( v5 >= 0 )
        {
          if ( *((_DWORD *)this + 4) )
          {
            return (unsigned int)MakeSafeForScripting(a2, v9, v10);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
