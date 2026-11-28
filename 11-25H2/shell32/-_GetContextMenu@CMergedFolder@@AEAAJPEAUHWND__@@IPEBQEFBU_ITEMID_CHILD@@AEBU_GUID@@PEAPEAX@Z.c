/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F61D8
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803F4380 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180070CDC (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803F34A0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F672C (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_GetContextMenu(
        LPCITEMIDLIST *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        void **ppv)
{
  const struct _ITEMID_CHILD **v6; // r12
  unsigned __int64 v8; // r15
  unsigned int v10; // ebx
  CMergedFolder *v11; // rcx
  const struct _ITEMID_CHILD **v12; // r13
  struct IShellFolder *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  const struct _ITEMID_CHILD **v16; // rbx
  _QWORD *v17; // r12
  const struct _ITEMID_CHILD *v18; // rdx
  LPITEMIDLIST *v19; // r15
  HWND v20; // rbx
  int IsFolder; // eax
  struct IContextMenu *v22; // rcx
  unsigned int Instance; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  LPITEMIDLIST *v25; // rdi
  LPITEMIDLIST *v26; // rdi
  __int64 v27; // rsi
  struct _GUID *v29; // [rsp+28h] [rbp-D8h]
  struct _GUID v30; // [rsp+40h] [rbp-C0h] BYREF
  void *lpMem; // [rsp+50h] [rbp-B0h]
  void **v32; // [rsp+58h] [rbp-A8h]
  struct _GUID *v33; // [rsp+60h] [rbp-A0h]
  struct IShellFolder *v34; // [rsp+68h] [rbp-98h]
  HWND v35; // [rsp+70h] [rbp-90h]
  struct IShellFolder *v36; // [rsp+78h] [rbp-88h]
  const struct _ITEMID_CHILD **v37; // [rsp+80h] [rbp-80h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  struct IContextMenu *v39; // [rsp+E0h] [rbp-20h] BYREF
  struct IContextMenu *v40; // [rsp+E8h] [rbp-18h] BYREF

  v6 = a4;
  v37 = a4;
  v8 = a3;
  *ppv = 0LL;
  v35 = a2;
  v33 = riid;
  v32 = ppv;
  if ( a3 != 1 || !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) || !*((_DWORD *)this + 40) )
  {
    v10 = -2147024882;
    lpMem = operator new(saturated_mul(v8, 8uLL));
    if ( !lpMem )
      return v10;
    v12 = (const struct _ITEMID_CHILD **)operator new(saturated_mul(v8, 8uLL));
    if ( !v12 )
    {
LABEL_37:
      CZeroInitNew::operator delete(lpMem);
      return v10;
    }
    v13 = 0LL;
    v14 = 0LL;
    v36 = 0LL;
    v15 = 0LL;
    v34 = 0LL;
    if ( (_DWORD)v8 )
    {
      v16 = v6;
      v17 = lpMem;
      do
      {
        v18 = *v16;
        *(_QWORD *)v30.Data4 = 0LL;
        *(_QWORD *)&v30.Data1 = 0LL;
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    v18,
                    4,
                    4,
                    (struct IShellFolder **)v30.Data4,
                    (struct _ITEMID_CHILD **)&v30,
                    0LL,
                    1) >= 0 )
        {
          v17[v14] = *(_QWORD *)&v30.Data1;
          v14 = (unsigned int)(v14 + 1);
          v34 = *(struct IShellFolder **)v30.Data4;
        }
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v16,
                    4,
                    0,
                    (struct IShellFolder **)v30.Data4,
                    (struct _ITEMID_CHILD **)&v30,
                    0LL,
                    1) >= 0 )
        {
          v12[v15] = *(const struct _ITEMID_CHILD **)&v30.Data1;
          v15 = (unsigned int)(v15 + 1);
          v36 = *(struct IShellFolder **)v30.Data4;
        }
        ++v16;
        --v8;
      }
      while ( v8 );
      v6 = v37;
      v13 = v34;
    }
    v39 = 0LL;
    v19 = (LPITEMIDLIST *)lpMem;
    v20 = v35;
    if ( (_DWORD)v14 )
      CMergedFolder::_GetTargetUIObjectOf(
        (CMergedFolder *)&v39,
        v13,
        v35,
        v14,
        (const struct _ITEMID_CHILD *const *)lpMem,
        v29,
        (void **)&v39);
    v40 = 0LL;
    if ( (_DWORD)v15 )
      CMergedFolder::_GetTargetUIObjectOf(v11, v36, v20, v15, v12, v29, (void **)&v40);
    IsFolder = CMergedFolder::_IsFolder((CMergedFolder *)this, *v6);
    v22 = v39;
    if ( IsFolder && v39 )
    {
      if ( v40 )
      {
        Instance = CMergedFldrContextMenu_CreateInstance(v20, v39, v40, v33, v32);
LABEL_28:
        v10 = Instance;
LABEL_30:
        if ( (_DWORD)v14 )
        {
          v25 = v19;
          do
          {
            ILFree(*v25++);
            --v14;
          }
          while ( v14 );
        }
        if ( (_DWORD)v15 )
        {
          v26 = (LPITEMIDLIST *)v12;
          v27 = (unsigned int)v15;
          do
          {
            ILFree(*v26++);
            --v27;
          }
          while ( v27 );
        }
        SafeRelease<IViewSettings>((__int64 *)&v39);
        SafeRelease<IViewSettings>((__int64 *)&v40);
        CZeroInitNew::operator delete(v12);
        goto LABEL_37;
      }
    }
    else if ( v40 )
    {
      lpVtbl = v40->lpVtbl;
      v22 = v40;
LABEL_27:
      Instance = ((__int64 (__fastcall *)(struct IContextMenu *, struct _GUID *, void **))lpVtbl->QueryInterface)(
                   v22,
                   v33,
                   v32);
      goto LABEL_28;
    }
    if ( !v39 )
    {
      v10 = -2147467259;
      goto LABEL_30;
    }
    lpVtbl = v39->lpVtbl;
    goto LABEL_27;
  }
  pdcm.pidlFolder = this[11];
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = (IShellFolder *)this;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = (LPCITEMIDLIST *)v6;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
