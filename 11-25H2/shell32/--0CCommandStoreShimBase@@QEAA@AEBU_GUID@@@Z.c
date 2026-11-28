/*
 * XREFs of ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x180144600
 * Callers:
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x18014447C (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180144578 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x1803F0010 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCommandStoreShimBase *__fastcall CCommandStoreShimBase::CCommandStoreShimBase(
        CCommandStoreShimBase *this,
        const struct _GUID *a2)
{
  __int64 v2; // rcx
  _OWORD *v3; // rdx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v2 + 56) = 1;
  *(_QWORD *)(v2 + 16) = &CCommandStoreShimBase::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v2 = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 24) = &CCommandStoreShimBase::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 32) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 40) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v2 + 48) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_OWORD *)(v2 + 72) = *v3;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_DWORD *)(v2 + 112) = 0;
  return (CCommandStoreShimBase *)v2;
}
