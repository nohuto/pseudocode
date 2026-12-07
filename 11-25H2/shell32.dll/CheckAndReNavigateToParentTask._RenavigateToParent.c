/*
 * XREFs of ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CheckAndReNavigateToParentTask::_RenavigateToParent(CheckAndReNavigateToParentTask *this)
{
  Microsoft::WRL::Details **v2; // rcx
  const ITEMIDLIST *v3; // rcx
  CheckAndReNavigateToParentTask *v4; // rcx
  unsigned int v5; // ebx
  ITEMIDLIST *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v9; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0LL;
  v2 = (Microsoft::WRL::Details **)((char *)this + 24);
  if ( *v2 )
  {
    CMarshaledInterface::_Unmarshal(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v9, 1);
    if ( v9 )
    {
      pidl = 0LL;
      if ( (int)CheckAndReNavigateToParentTask::_GetIDList(
                  (LPCITEMIDLIST *)this,
                  v9,
                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
      {
        ppv = 0LL;
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v3 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
          v10 = 0LL;
          if ( SHCreateItemFromIDList(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10) >= 0 )
          {
            v7 = 0;
            if ( (int)CompareItems((IUnknown *)ppv, (IUnknown *)v10, (enum COMPARE_ITEMS_RESULT *)&v7) >= 0 )
            {
              v5 = v7;
              if ( (v7 & 8) != 0
                || (v7 & 2) != 0 && !CheckAndReNavigateToParentTask::_IsLayoutSame(v4, v9, (IUnknown *)ppv) )
              {
                wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
                  (__int64)v12,
                  (__int64)"RenavigateTask");
                v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::RenavigateTask::`vftable';
                FileExplorerTelemetry::RenavigateTask::StartActivity((FileExplorerTelemetry::RenavigateTask *)v12, v5);
                CheckAndReNavigateToParentTask::_Browse(v6, v9, (IUnknown *)ppv);
                FileExplorerTelemetry::RenavigateTask::~RenavigateTask(v12);
              }
            }
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
  }
}
