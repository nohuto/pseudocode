/*
 * XREFs of ??0CTasksFolder@@QEAA@XZ @ 0x1800E9F98
 * Callers:
 *     CControlPanelTasks_CreateInstance @ 0x1800E9F00 (CControlPanelTasks_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x1800734E8 (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::CTasksFolder(CTasksFolder *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx

  CObjectWithSite::CObjectWithSite((CTasksFolder *)((char *)this + 48));
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)(v1 + 64));
  *(_DWORD *)(v2 + 80) = 1;
  *(_QWORD *)(v2 + 8) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)v2 = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 16) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *(_QWORD *)(v2 + 24) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *(_QWORD *)(v2 + 32) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *(_QWORD *)(v2 + 40) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *(_QWORD *)(v2 + 48) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *v3 = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  return (CTasksFolder *)v2;
}
