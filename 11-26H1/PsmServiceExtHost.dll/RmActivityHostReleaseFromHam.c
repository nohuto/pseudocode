/*
 * XREFs of ?RmActivityHostReleaseFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostPlmServiceDesktopBridgeHost@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 */

void __fastcall RmActivityHostReleaseFromHam(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  RmpObjectRelease((char *)(((unsigned __int64)a1 - 56) & -(__int64)(a1 != 0LL)));
}
