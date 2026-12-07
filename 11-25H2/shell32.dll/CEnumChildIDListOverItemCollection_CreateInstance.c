/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumChildIDListOverItemCollection_CreateInstance(
        struct IObjectCollection *a1,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // edi

  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>((__int64)v6);
    *v8 = &CEnumChildIDListOverItemCollection::`vftable';
    v8[2] = a1;
    if ( a1 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))a1->lpVtbl->AddRef)(a1);
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = QISearch(v7, &stru_180654870, a2, a3);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
