/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180061470
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x1800611A8 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800619C0 (-QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062AA0 (-QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x180062B10 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180062E30 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062EC4 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180140910 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801B6430 (--$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1-g_szInfoBarHostModuleInner@@3Q.c)
 *     ?CreateInnerObject@CPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1801DAB40 (-CreateInnerObject@CPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180226360 (-CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v5; // eax
  int (*v6)(CFrameModule *__hidden, unsigned __int16 **); // rax
  int ModuleID; // eax
  int *v8; // rax
  int v9; // esi
  int i; // ebx
  const struct MODULEENTRY *ItemPtr; // rax
  int *v12; // rax
  int v13; // esi
  int j; // ebx
  const struct MODULEENTRY *v15; // rax
  const struct _GUID *v16; // rdx
  __int64 (__fastcall *v17)(void **); // rax
  int InnerObject; // eax
  _QWORD *v19; // rsi
  __int64 (__fastcall *v20)(CFrameModule *__hidden, struct IUnknown *); // rax
  struct IUnknown *v21; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CReadingPaneModuleInner::QueryInterface )
  {
    v5 = CReadingPaneModuleInner::QueryInterface(
           (CReadingPaneModuleInner *)a1,
           &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
           &ppv);
  }
  else if ( (char *)QueryInterface == (char *)CProperTreeModuleInner::QueryInterface )
  {
    v5 = CProperTreeModuleInner::QueryInterface(
           (CProperTreeModuleInner *)a1,
           &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
           &ppv);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a1,
           &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
           &ppv);
  }
  if ( v5 >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v6 = *(int (**)(CFrameModule *__hidden, unsigned __int16 **))(*(_QWORD *)ppv + 40LL);
    if ( v6 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID((CFrameModule *)ppv, (unsigned __int16 **)pv);
    else
      ModuleID = ((__int64 (__fastcall *)(void *, LPVOID *))v6)(ppv, pv);
    if ( ModuleID >= 0 )
    {
      v8 = *(int **)(a2 + 240);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      for ( i = 0; i < v9; ++i )
      {
        ItemPtr = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 240), i);
        if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)pv, ItemPtr) )
        {
          if ( i != -1 )
          {
            v19 = DSA_GetItemPtr(*(HDSA *)(a2 + 240), i);
            v20 = *(__int64 (__fastcall **)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)ppv + 32LL);
            v21 = (struct IUnknown *)v19[1];
            if ( v20 == CFrameModule::SetInnerObject )
              CFrameModule::SetInnerObject((CFrameModule *)ppv, v21);
            else
              v20((CFrameModule *)ppv, v21);
            DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, v19);
            DSA_DeleteItem(*(HDSA *)(a2 + 240), i);
            goto LABEL_26;
          }
          break;
        }
      }
      v12 = *(int **)(a2 + 232);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      for ( j = 0; j < v13; ++j )
      {
        v15 = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 232), j);
        if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)pv, v15) )
        {
          if ( j != -1 )
            goto LABEL_26;
          break;
        }
      }
      punk = 0LL;
      v17 = *(__int64 (__fastcall **)(void **))(*(_QWORD *)ppv + 24LL);
      if ( (char *)v17 == (char *)CSaveDialogPreviewMetadata::CreateInnerObject )
      {
        InnerObject = CSaveDialogPreviewMetadata::CreateInnerObject((CSaveDialogPreviewMetadata *)ppv, &punk);
      }
      else if ( (char *)v17 == (char *)CPreviewMetadata::CreateInnerObject )
      {
        InnerObject = CPreviewMetadata::CreateInnerObject((CPreviewMetadata *)ppv, &punk);
      }
      else if ( v17 == FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner> )
      {
        InnerObject = FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>((void **)ppv);
      }
      else
      {
        InnerObject = ((__int64 (__fastcall *)(void *, IUnknown **))v17)(ppv, &punk);
      }
      if ( InnerObject >= 0 )
      {
        (*(void (__fastcall **)(void *, IUnknown *))(*(_QWORD *)ppv + 32LL))(ppv, punk);
        *(_OWORD *)ppunk = 0LL;
        IUnknown_Set(&ppunk[1], punk);
        if ( SHStrDupW((LPCWSTR)pv[0], (LPWSTR *)ppunk) >= 0
          && DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, ppunk) != -1 )
        {
          *(_OWORD *)ppunk = 0LL;
        }
        CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
LABEL_26:
      punk = 0LL;
      if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface((struct IUnknown *)pv[1], v16, (void **)&punk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].QueryInterface)(punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      SafeRelease<IViewSettings>((__int64 *)&pv[1]);
      CoTaskMemFree(pv[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
