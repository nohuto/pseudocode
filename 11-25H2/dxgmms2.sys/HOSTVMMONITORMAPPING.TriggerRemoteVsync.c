/*
 * XREFs of ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 * Callers:
 *     VidSchiProcessDpcVSyncCookie
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall HOSTVMMONITORMAPPING::TriggerRemoteVsync(
        HOSTVMMONITORMAPPING *this,
        struct _LUID a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(a2, a3, a4, a5);
}
