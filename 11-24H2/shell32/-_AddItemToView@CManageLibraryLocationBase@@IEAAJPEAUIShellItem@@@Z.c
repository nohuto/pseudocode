/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180519A48
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051A8F0 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C1E4 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180518554 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  unsigned int v2; // ebx
  struct CSaveLocationPropertyBag *v3; // r14
  int ItemInView; // eax
  int v7; // edi
  struct IFolderView2 *v8; // rdx
  struct IResultsFolderEx *v9; // rcx
  struct IShellItem *v11; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  v3 = (CManageLibraryLocationBase *)((char *)this + 24);
  v12 = 0LL;
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                 a2,
                 &v12,
                 0LL,
                 0LL);
  v7 = ItemInView;
  if ( ItemInView )
  {
    if ( ItemInView == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
             *((_QWORD *)this + 43),
             a2);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v8 = (struct IFolderView2 *)*((_QWORD *)this + 44);
      v9 = (struct IResultsFolderEx *)*((_QWORD *)this + 43);
      v11 = 0LL;
      if ( (unsigned int)FindItemInView(v9, v8, v3, a2, &v11, 0LL, 0LL) )
        return (unsigned int)-2147467259;
      v7 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
             this,
             v11);
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
    }
    if ( v7 >= 0 )
      return v2;
    return (unsigned int)v7;
  }
  v2 = 1;
  ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  return v2;
}
