/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180563C50 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180563D90 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180563FE0 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805644E8 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x1805648A0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18055D5C0 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x180562134 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x1805641E0 (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180564498 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180564610 (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(CFolderItems *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  struct _ITEMID_CHILD *Ptr; // rax
  IUnknown **v9; // rcx
  const ITEMIDLIST **v10; // rcx
  __int64 *v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  struct IShellFolderView *v17; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !CFolderItems::_GetHDPA(this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)DPA_GetPtr(*((HDPA *)this + 11), a2);
  v18 = Ptr;
  if ( Ptr )
  {
    if ( a3 )
      *a3 = Ptr;
    return 0;
  }
  if ( *((_DWORD *)this + 25) )
    return v6;
  v9 = (IUnknown **)*((_QWORD *)this + 10);
  v17 = 0LL;
  if ( v9 && CFolder::GetShellFolderView(v9, &v17) >= 0 )
  {
    v19 = 0;
    if ( *((_DWORD *)this + 24) )
    {
      hMem = 0LL;
      if ( ((int (__fastcall *)(struct IShellFolderView *, HLOCAL *, unsigned int *))v17->lpVtbl->GetDropPoint)(
             v17,
             &hMem,
             &v19) >= 0 )
      {
        v10 = (const ITEMIDLIST **)hMem;
        if ( hMem )
        {
          if ( v19 )
          {
            do
            {
              CFolderItems::_CopyItem((HDPA *)this, v7, v10[v7]);
              v10 = (const ITEMIDLIST **)hMem;
              ++v7;
            }
            while ( v7 < v19 );
          }
          LocalFree(v10);
        }
      }
      *((_DWORD *)this + 25) = 1;
    }
    else if ( ((int (__fastcall *)(struct IShellFolderView *, unsigned int *))v17->lpVtbl->RefreshObject)(v17, &v19) < 0
           || a2 >= v19
           || (int)GetObjectSafely(v17, (LPCITEMIDLIST *)&v18) < 0
           || !CFolderItems::_CopyItem((HDPA *)this, a2, (const ITEMIDLIST *)v18) )
    {
      goto LABEL_21;
    }
    v6 = CFolderItems::_EnsureItem(this, a2, a3);
LABEL_21:
    ((void (__fastcall *)(struct IShellFolderView *))v17->lpVtbl->ArrangeGrid)(v17);
    return v6;
  }
  v11 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
    goto LABEL_26;
  v12 = *((_QWORD *)this + 10);
  if ( v12 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v12 + 104) + 32LL))(
      *(_QWORD *)(v12 + 104),
      0LL,
      *((unsigned int *)this + 29),
      (char *)this + 104);
  if ( *v11 )
  {
LABEL_26:
    while ( *((_DWORD *)this + 28) <= a2 )
    {
      v13 = *v11;
      hMem = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, HLOCAL *, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             1LL,
             &hMem,
             0LL) )
      {
        SafeRelease<IViewSettings>((__int64 *)this + 13);
        goto LABEL_34;
      }
      v14 = *((_QWORD *)this + 10);
      if ( v14
        && (unsigned int)CFolderItems::_IncludeItem(
                           this,
                           *(struct IShellFolder **)(v14 + 104),
                           (struct _ITEMID_CHILD *)hMem)
        && DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, hMem) != -1 )
      {
        ++*((_DWORD *)this + 28);
      }
      else
      {
        ILFree((LPITEMIDLIST)hMem);
      }
    }
  }
  else
  {
LABEL_34:
    *((_DWORD *)this + 25) = 1;
  }
  return (unsigned int)CFolderItems::_EnsureItem(this, a2, a3);
}
