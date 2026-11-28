/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180579800
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800BD124 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180578E7C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18057BEC4 (-_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18057C4D8 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18057F5E0 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edi
  int FolderForCreateViewObject; // ebx
  CMenuSFToolbar *v9; // rbp
  int v10; // eax
  const struct _ITEMID_CHILD **Ptr; // rax
  const struct _ITEMID_CHILD **v12; // r12
  const struct _ITEMID_CHILD *v13; // rdx
  int IsAboveNSSeparator; // eax
  struct IShellFolder *v15; // r15
  __int64 v16; // rcx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rbx
  HWND WorkerWindow; // rax
  int v19; // eax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // rbx
  HWND v21; // rax
  struct IShellFolder *v23; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  *a4 = 0LL;
  FolderForCreateViewObject = -2147467262;
  if ( a2 == -32764 )
    a2 = *((_DWORD *)this + 61);
  if ( a2 == -32766 )
  {
    SendMessageW(*((HWND *)this + 27), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_16;
  }
  if ( a2 >= 0 )
  {
    v9 = (CMenuSFToolbar *)((char *)this - 16);
    v10 = CMenuSFToolbar::v_TBIndexToDPAIndex((CMenuSFToolbar *)((char *)this - 16), a2);
    Ptr = (const struct _ITEMID_CHILD **)DPA_GetPtr(*((HDPA *)this + 33), v10);
    v12 = Ptr;
    if ( Ptr )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
      {
        v13 = *Ptr;
        v23 = 0LL;
        IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(v9, v13);
        FolderForCreateViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(v9, IsAboveNSSeparator, &v23);
        if ( FolderForCreateViewObject >= 0 )
        {
          v15 = v23;
          if ( *((_DWORD *)this + 138) && (v16 = *((_QWORD *)this + 50), (*(_DWORD *)(v16 + 304) & 0x400) != 0) )
          {
            GetUIObjectOf = v23->lpVtbl->GetUIObjectOf;
            WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v16 + 272), *((HWND *)this + 47));
            v19 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, _QWORD, void **))GetUIObjectOf)(
                    v15,
                    WorkerWindow,
                    1LL,
                    v12,
                    a3,
                    0LL,
                    a4);
          }
          else
          {
            if ( !(unsigned int)CMenuSFToolbar::CallCB(v9, 0LL, 0x39u, 0LL, 0LL) )
            {
LABEL_15:
              ((void (__fastcall *)(struct IShellFolder *))v15->lpVtbl->Release)(v15);
              goto LABEL_16;
            }
            CreateViewObject = v15->lpVtbl->CreateViewObject;
            v21 = CMenuBandState::GetWorkerWindow(
                    *(CMenuBandState **)(*((_QWORD *)this + 50) + 272LL),
                    *((HWND *)this + 47));
            v19 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))CreateViewObject)(
                    v15,
                    v21,
                    a3,
                    a4);
          }
          FolderForCreateViewObject = v19;
          goto LABEL_15;
        }
      }
    }
  }
LABEL_16:
  if ( !*a4 )
    return (unsigned int)FolderForCreateViewObject;
  return v4;
}
