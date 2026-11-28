/*
 * XREFs of ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180181E50
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18018FBD0 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803B6A4C (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803B71F8 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_GetItem(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IShellItemArray **v7; // rdi
  int ItemAt; // ebx
  struct IShellItemArray *v10; // [rsp+20h] [rbp-38h]

  v10 = 0LL;
  v7 = (struct IShellItemArray **)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 13),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (char *)this + 112),
        ItemAt >= 0) )
  {
    v10 = *v7;
    ((void (__fastcall *)(struct IShellItemArray *))(*v7)->lpVtbl->AddRef)(*v7);
    ItemAt = IShellItemArray_GetItemAt(v10, a2, a3, a4);
  }
  if ( v10 )
    ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
  return (unsigned int)ItemAt;
}
