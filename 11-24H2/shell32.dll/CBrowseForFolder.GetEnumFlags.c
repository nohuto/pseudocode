/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  int v10; // ecx
  GUID *v11; // rdx
  __int64 v12; // rcx
  void *ppv[2]; // [rsp+30h] [rbp-20h] BYREF

  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x8000) != 0 )
  {
    *a5 |= 0x400u;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 0x2000) != 0 )
  {
    *a5 |= 0x200u;
  }
  v9 = 0;
  v10 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v10 & 2) != 0 )
  {
    *(_OWORD *)ppv = 0LL;
    if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)ppv) < 0 )
    {
      goto LABEL_19;
    }
    v11 = &CLSID_NetworkDomain;
LABEL_11:
    if ( _(ppv, v11) )
    {
      *a5 = 0;
    }
    goto LABEL_19;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    *(_OWORD *)ppv = 0LL;
    if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)ppv) < 0 )
    {
      goto LABEL_19;
    }
    v11 = &CLSID_NetworkServer;
    goto LABEL_11;
  }
  if ( (v10 & 0x14000) == 0x4000 )
  {
    ppv[0] = 0LL;
    if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      if ( (unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppv[0])
        && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppv[0]) )
      {
        *a5 = 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
  }
LABEL_19:
  v12 = *((_QWORD *)this + 11);
  if ( v12 )
  {
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             a3,
             a4,
             a5);
  }
  return v9;
}
