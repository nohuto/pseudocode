/*
 * XREFs of ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18054B650
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180445D60 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B808 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int PropertyStorageFromIDList; // ebx
  struct INamedPropertyStore *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                this,
                                a2,
                                &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                (void **)&v6);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = SHGetParsingNameFromPropertyStore(0LL, v6, a3);
    ((void (__fastcall *)(struct INamedPropertyStore *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
