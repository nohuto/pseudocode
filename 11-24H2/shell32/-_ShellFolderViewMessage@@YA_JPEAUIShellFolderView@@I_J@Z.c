/*
 * XREFs of ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180302070
 * Callers:
 *     SHShellFolderView_Message @ 0x180302420 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ShellFolderViewMessage(struct IShellFolderView *a1, unsigned int a2, ITEMIDLIST *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  struct IShellFolderViewVtbl *lpVtbl; // rax
  int v10; // eax
  unsigned int v11; // ecx
  ITEMIDLIST *v13; // rcx
  __int64 (__fastcall *GetDropPoint)(struct IShellFolderView *, ITEMIDLIST *, int *); // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  __int64 (__fastcall *GetItemSpacing)(struct IShellFolderView *, _QWORD); // rax
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  void (*AddObject)(void); // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  int v31; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0LL;
  pidl = a3;
  v31 = 0;
  if ( a2 > 0xC )
  {
    if ( a2 <= 0x12 )
    {
      if ( a2 == 18 )
      {
        AddObject = (void (*)(void))a1->lpVtbl->AddObject;
      }
      else
      {
        v21 = a2 - 13;
        if ( !v21 )
        {
          v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->IsBkDropTarget)(a1, a3);
          goto LABEL_70;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          ((void (__fastcall *)(struct IShellFolderView *, _QWORD, BYTE *))a1->lpVtbl->SetPoints)(
            a1,
            *(_QWORD *)&a3->mkid.cb,
            a3[2].mkid.abID);
          return 1LL;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->GetItemSpacing;
LABEL_34:
          v20 = GetItemSpacing(a1, 0LL);
          goto LABEL_70;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          LOBYTE(v3) = a3 == (ITEMIDLIST *)4294967294LL;
          ((void (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->SetCallback)(a1, (unsigned int)v3);
          return 1LL;
        }
        if ( v24 != 1 )
          return 0LL;
        AddObject = (void (*)(void))a1->lpVtbl->GetObjectA;
      }
      AddObject();
      return 1LL;
    }
    v26 = a2 - 19;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( !v27 )
      {
        v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->GetDragPoint)(a1, &v31);
        goto LABEL_14;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 == 1 )
            ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->Select)(a1, a3);
          return 0LL;
        }
        v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD, int *))a1->lpVtbl->GetSelectedObjects)(
                a1,
                *(_QWORD *)&a3->mkid.cb,
                &v31);
        goto LABEL_14;
      }
      v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->QuerySupport)(a1, a3);
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->RemoveObject)(a1);
    }
LABEL_70:
    LOBYTE(v3) = v20 == 0;
    return v3;
  }
  if ( a2 == 12 )
  {
    v20 = ((__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->SetItemPos)(a1, a3);
    goto LABEL_70;
  }
  if ( a2 > 6 )
  {
    v15 = a2 - 7;
    if ( !v15 )
    {
      if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD, int *))a1->lpVtbl->GetSelectedCount)(
             a1,
             *(_QWORD *)&a3->mkid.cb,
             *(_QWORD *)a3[2].mkid.abID,
             &v31) >= 0
        && v31 >= 0 )
      {
        v13 = *(ITEMIDLIST **)a3[2].mkid.abID;
        goto LABEL_20;
      }
      return -1LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      LOBYTE(v3) = a3 != 0LL;
      ((void (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->IsDropOnSource)(a1, (unsigned int)v3);
      return 1LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->GetDropPoint;
      goto LABEL_25;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 0LL;
      ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->SetClipboard)(a1, a3);
      return 1LL;
    }
    GetItemSpacing = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD))a1->lpVtbl->MoveIcons;
    goto LABEL_34;
  }
  if ( a2 == 6 )
  {
    GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->UpdateObject;
LABEL_25:
    v10 = GetDropPoint(a1, a3, &v31);
    goto LABEL_14;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *))a1->lpVtbl->AutoArrange)(a1, a3);
    return 1LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, LPITEMIDLIST *))a1->lpVtbl->GetAutoArrange)(a1, &pidl);
    return (__int64)pidl;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( ((int (__fastcall *)(struct IShellFolderView *, ITEMIDLIST *, int *))a1->lpVtbl->GetObjectCount)(a1, a3, &v31) >= 0
      && v31 >= 0 )
    {
      v13 = pidl;
LABEL_20:
      ILFree(v13);
      return (unsigned int)v31;
    }
    return -1LL;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      lpVtbl = a1->lpVtbl;
      v30 = 0LL;
      if ( ((int (__fastcall *)(struct IShellFolderView *, __int64 *))lpVtbl->SetObjectCount)(a1, &v30) >= 0 )
        return v30;
      return v3;
    }
    return 0LL;
  }
  v10 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->RefreshObject)(a1, &v31);
LABEL_14:
  v11 = -1;
  if ( v10 >= 0 )
    return (unsigned int)v31;
  return v11;
}
