/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DAF60
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801AB270 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  __int64 v7; // r10
  HWND v8; // r11
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v6 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    if ( IsEqualGUID(a3, &IID_IContextMenu) )
      return (unsigned int)SHELL32_CDefFolderMenu_Create2Ex(
                             *(const ITEMIDLIST **)(v7 + 64),
                             v8,
                             0,
                             0LL,
                             (IShellFolder *)(v7 & -(__int64)(v7 != 40)),
                             0LL,
                             0,
                             0LL,
                             a4);
  }
  else
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*((_QWORD *)this - 2);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v6 = (**v9)(v9, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v6 >= 0 )
    {
      v6 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v6;
}
