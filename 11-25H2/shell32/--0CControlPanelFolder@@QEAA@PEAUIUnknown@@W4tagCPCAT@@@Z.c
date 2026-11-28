/*
 * XREFs of ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x18006DA98
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006C3A8 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180071040 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::CControlPanelFolder(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax

  v3 = a1 + 8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &CAggregatedUnknown::CUnkInner::`vftable';
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
    v3 = a2;
  *(_DWORD *)(a1 + 120) = a3;
  *(_QWORD *)(a1 + 24) = v3;
  *(_QWORD *)a1 = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *(_QWORD *)(a1 + 32) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(a1 + 40) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(a1 + 48) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *(_QWORD *)(a1 + 56) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *(_QWORD *)(a1 + 64) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *(_QWORD *)(a1 + 72) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(a1 + 80) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)(a1 + 88) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *(_QWORD *)(a1 + 96) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_OWORD *)(a1 + 184) = 0LL;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 144) = 0LL;
  *(_OWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
