/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z
 *     ?Release@CFrameTaskManager@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1CObjectWithSite@@UEAA@XZ
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ
 *     DSA_DestroyCallback
 */

void __fastcall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  v2 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
}
