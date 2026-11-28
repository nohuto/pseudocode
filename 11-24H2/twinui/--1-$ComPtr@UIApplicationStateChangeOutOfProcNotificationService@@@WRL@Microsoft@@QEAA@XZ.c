/*
 * XREFs of ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1801062A4
 * Callers:
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803B8A21 (_NotesManager--_UnregisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     _NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803B8A33 (_NotesManager--_RegisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1 @ 0x1803BF115 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$1.c)
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0 @ 0x1803BF139 (__anonymous_namespace_--TerminateStickyApplication_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(a1);
}
