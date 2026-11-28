/*
 * XREFs of ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180226F60
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1800482F0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1801A27C0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1801D4EC0 (-PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180046740 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinBase::_AddPurgeItem(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct IFileOperation *a3)
{
  int ShellItem; // ebx
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ShellItem = CRecycleBinBase::_GetShellItem(this, a2, &v7);
  if ( ShellItem >= 0 )
  {
    ShellItem = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, unsigned __int64))a3->lpVtbl->DeleteItem)(
                  a3,
                  v7,
                  (unsigned __int64)(this + 1) & -(__int64)(this != 0LL));
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)ShellItem;
}
