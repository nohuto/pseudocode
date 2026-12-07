/*
 * XREFs of ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpEmptyWorkerCleanup(_TP_WORK **a1)
{
  _TP_WORK *v2; // rcx
  _TP_WORK *v3; // rcx
  _TP_WORK *v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    TpReleaseWork(v2);
    *a1 = 0LL;
  }
  v3 = a1[1];
  if ( v3 )
  {
    NtClose(v3);
  }
  v4 = a1[2];
  if ( v4 )
  {
    NtClose(v4);
  }
}
