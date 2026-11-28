/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ @ 0x1801521BC
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180152020 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180152184 (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180152230 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 */

void __fastcall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  v2 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
}
