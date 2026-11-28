/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CDCB8
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18018A0DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802C9140 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001E4FC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x1802326A0 (-Release@CFillIDLTreeWalkCB@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFillIDLTreeWalkCB@@QEAA@PEAVCIDLTree@@@Z @ 0x1802C7EF8 (--0CFillIDLTreeWalkCB@@QEAA@PEAVCIDLTree@@@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802C842C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802CD230 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        CExplorerBrowser *this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  char *v3; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  int Instance; // edi
  struct _IDA *v8; // rsi
  int v9; // r13d
  const struct _ITEMIDLIST_RELATIVE *v10; // r15
  const struct _ITEMIDLIST_RELATIVE *v11; // rcx
  struct IShellFolder *v12; // r10
  const void *v13; // rcx
  struct IBindCtx *v14; // r8
  const ITEMIDLIST *v15; // rdx
  const ITEMIDLIST *v16; // rax
  HRESULT v17; // eax
  LPVOID v18; // rax
  LPITEMIDLIST *v19; // rsi
  CFillIDLTreeWalkCB *v20; // rax
  CFillIDLTreeWalkCB *v21; // rsi
  char *v22; // rax
  void *v23; // rcx
  int v24; // eax
  struct _IDA *v26; // [rsp+48h] [rbp-11h] BYREF
  struct IShellFolder *ppv; // [rsp+50h] [rbp-9h] BYREF
  struct IDataObject *v28; // [rsp+58h] [rbp-1h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+7h] BYREF
  LPVOID v30; // [rsp+68h] [rbp+Fh] BYREF
  struct tagSTGMEDIUM v31; // [rsp+70h] [rbp+17h] BYREF

  v3 = 0LL;
  if ( (a2 & 0x100) != 0 )
  {
    lpVtbl = a3->lpVtbl;
    v28 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v28);
    if ( Instance >= 0 )
    {
      v26 = 0LL;
      memset(&v31, 0, sizeof(v31));
      if ( SHGetItemArrayFromDataObj(v28, &v31, &v26) < 0 )
      {
        Instance = -2147467259;
        goto LABEL_42;
      }
      v8 = v26;
      v9 = 1;
      ppv = 0LL;
      ppidlLast = 0LL;
      v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v26 + v26->aoffset[0]);
      if ( (unsigned int)ILIsEmpty(v10) )
      {
        v11 = 0LL;
        if ( v8->cidl )
          v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + v8[1].cidl);
        if ( !(unsigned int)ILIsChild(v11) )
          goto LABEL_21;
      }
      if ( v8->cidl == 1 )
      {
        Instance = SHBindToObject(
                     0LL,
                     (LPCITEMIDLIST)v10,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&ppv);
        if ( Instance < 0 )
          goto LABEL_19;
        v15 = 0LL;
        if ( v8->cidl )
          v15 = (const ITEMIDLIST *)((char *)v8 + v8[1].cidl);
        if ( (unsigned int)SHGetAttributesWithBindCtx(ppv, v15, v14, 0x20000000) )
        {
          v16 = 0LL;
          if ( v8->cidl )
            v16 = (const ITEMIDLIST *)((char *)v8 + v8[1].cidl);
          ppidlLast = v16;
LABEL_20:
          v12 = ppv;
LABEL_21:
          v26 = 0LL;
          if ( !v12 )
          {
            v26 = (struct _IDA *)v28;
            ((void (__fastcall *)(struct IDataObject *))v28->lpVtbl->AddRef)(v28);
            goto LABEL_25;
          }
          Instance = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))v12->lpVtbl->GetUIObjectOf)(
                       v12,
                       0LL,
                       1LL,
                       &ppidlLast,
                       &GUID_0000010e_0000_0000_c000_000000000046,
                       0LL,
                       &v26);
          ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
          if ( Instance >= 0 )
          {
LABEL_25:
            v30 = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_NamespaceWalker,
                         0LL,
                         1u,
                         &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                         &v30);
            if ( Instance < 0 )
            {
LABEL_38:
              (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v26 + 16LL))(v26);
              goto LABEL_39;
            }
            if ( !v9 )
            {
              *((_QWORD *)this + 78) = 0LL;
              v18 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
              v19 = (LPITEMIDLIST *)v18;
              if ( !v18 )
                goto LABEL_40;
              *(_OWORD *)v18 = 0LL;
              *((_OWORD *)v18 + 1) = 0LL;
              *((_OWORD *)v18 + 2) = 0LL;
              *((_QWORD *)v18 + 6) = 0LL;
              Instance = SHILCloneFirst(&c_idlDesktop, (struct _ITEMID_CHILD **)v18 + 1);
              if ( Instance < 0 )
              {
                CIDLTree::`scalar deleting destructor'(v19);
LABEL_36:
                CExplorerBrowser::WalkComplete((CExplorerBrowser *)((char *)this + 224));
LABEL_37:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
                goto LABEL_38;
              }
              *((_QWORD *)this + 78) = v19;
              v20 = (CFillIDLTreeWalkCB *)operator new(0x18uLL);
              if ( !v20 || (v21 = CFillIDLTreeWalkCB::CFillIDLTreeWalkCB(v20, *((struct CIDLTree **)this + 78))) == 0LL )
              {
LABEL_40:
                Instance = -2147024882;
                goto LABEL_36;
              }
              Instance = (*(__int64 (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)v30 + 24LL))(
                           v30,
                           v28,
                           12LL);
              CFillIDLTreeWalkCB::Release(v21);
              if ( Instance < 0 )
                goto LABEL_36;
            }
            v22 = (char *)this + 224;
            if ( !this )
              v22 = 0LL;
            Instance = (*(__int64 (__fastcall **)(LPVOID, struct _IDA *, __int64, _QWORD, char *))(*(_QWORD *)v30 + 24LL))(
                         v30,
                         v26,
                         524LL,
                         0LL,
                         v22);
            if ( Instance >= 0 )
              goto LABEL_37;
            goto LABEL_36;
          }
LABEL_39:
          ReleaseStgMediumHGLOBAL(v13, &v31);
LABEL_42:
          v23 = v28;
LABEL_47:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          return (unsigned int)Instance;
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        v17 = SHBindToFolderIDListParent(
                0LL,
                (LPCITEMIDLIST)v10,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
      }
      else
      {
        v17 = SHBindToFolderIDListParent(
                0LL,
                (LPCITEMIDLIST)v10,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
        v9 = 0;
      }
      Instance = v17;
LABEL_19:
      if ( Instance < 0 )
        goto LABEL_39;
      goto LABEL_20;
    }
  }
  else
  {
    v26 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v26);
    if ( Instance >= 0 )
    {
      if ( this )
        v3 = (char *)this + 224;
      v24 = (*(__int64 (__fastcall **)(struct _IDA *, struct IUnknown *, __int64, _QWORD, char *))(*(_QWORD *)v26 + 24LL))(
              v26,
              a3,
              524LL,
              0LL,
              v3);
      v23 = v26;
      Instance = v24;
      goto LABEL_47;
    }
  }
  return (unsigned int)Instance;
}
