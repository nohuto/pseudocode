/*
 * XREFs of ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180532B54
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009499C (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x180191CF0 (Create_ContextMenuOnContextMenuArray.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180534734 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     Create_ContextMenuReplaceVerbs @ 0x1805349D8 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(
        CContextMenuOnContextMenuArray *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CContextMenuOnContextMenuArray *)((char *)this + 16));
  *(_DWORD *)(v1 + 56) = 0;
  *(_DWORD *)(v1 + 60) = 0;
  *(_QWORD *)(v1 + 8) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v1 = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *v2 = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 32) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *(_QWORD *)(v1 + 40) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *(_QWORD *)(v1 + 48) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(v1 + 208) = 1;
  *(_OWORD *)(v1 + 64) = 0LL;
  *(_DWORD *)(v1 + 80) = 0;
  *(_OWORD *)(v1 + 88) = 0LL;
  *(_OWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_OWORD *)(v1 + 128) = 0LL;
  *(_OWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_OWORD *)(v1 + 168) = 0LL;
  *(_OWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  return (CContextMenuOnContextMenuArray *)v1;
}
