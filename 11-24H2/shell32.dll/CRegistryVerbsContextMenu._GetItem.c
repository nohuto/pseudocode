/*
 * XREFs of ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)this + 112),
        ItemAt >= 0) )
  {
    v10 = *v7;
    ((void (__fastcall *)(struct IShellItemArray *))(*v7)->lpVtbl->AddRef)(*v7);
    ItemAt = IShellItemArray_GetItemAt(v10, a2, a3, a4);
  }
  if ( v10 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)ItemAt;
}
