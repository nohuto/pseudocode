/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017470
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180016B40 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011F850 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018A00 (-QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006CB40 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CFrameTaskManager_CreateInstance @ 0x18014B358 (CFrameTaskManager_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // edi
  __int64 v9; // rax
  IUnknown **v11; // rbx
  IUnknown *v12; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_FrameTaskManager.Data1;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_FrameTaskManager.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_FrameTaskManager.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v9 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 40), a2, a3, a4);
  }
  else
  {
    v11 = (IUnknown **)((char *)this + 72);
    if ( !*((_QWORD *)this + 9) )
    {
      CFrameTaskManager_CreateInstance(this, (char *)this + 72);
      if ( *v11 )
        IUnknown_SetSite(
          *v11,
          (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64)));
    }
    v12 = *v11;
    if ( *v11 )
    {
      QueryInterface = v12->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::QueryInterface )
        return (unsigned int)CFrameTaskManager::QueryInterface((CFrameTaskManager *)v12, a3, a4);
      else
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))QueryInterface)(v12, a3, a4);
    }
  }
  return v8;
}
