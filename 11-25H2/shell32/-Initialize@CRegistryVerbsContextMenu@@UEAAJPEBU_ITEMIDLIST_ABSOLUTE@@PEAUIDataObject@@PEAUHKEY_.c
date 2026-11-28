/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063380
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063240 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180063FF4 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  signed int v4; // ebx
  LSTATUS v9; // eax
  void *v10; // rcx
  LPITEMIDLIST v12; // rax
  void *v13; // rcx

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup(this);
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)this + 17);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v12 = ILClone(a2);
      v13 = (void *)*((_QWORD *)this + 15);
      *((_QWORD *)this + 15) = v12;
      v4 = v12 == 0LL ? 0x8007000E : 0;
      if ( v13 )
        CoTaskMemFree(v13);
    }
  }
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  if ( a3 )
    ((void (__fastcall *)(struct IDataObject *, GUID *, char *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_0000010e_0000_0000_c000_000000000046,
      (char *)this + 104);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  return (unsigned int)v4;
}
