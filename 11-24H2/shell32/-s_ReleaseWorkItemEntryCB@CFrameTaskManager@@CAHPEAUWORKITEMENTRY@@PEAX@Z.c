/*
 * XREFs of ?s_ReleaseWorkItemEntryCB@CFrameTaskManager@@CAHPEAUWORKITEMENTRY@@PEAX@Z @ 0x18053DB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::s_ReleaseWorkItemEntryCB(_QWORD *p, void *pData)
{
  (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*p + 16LL))(*p, pData);
  return 1LL;
}
