/*
 * XREFs of ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x180106064
 * Callers:
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803B8221 (_NotesManager--_UnregisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     _NotesManager::_RegisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1803B8233 (_NotesManager--_RegisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1 @ 0x1803BE8CD (__anonymous_namespace_--GetApplicationState_--_1_--dtor$1.c)
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0 @ 0x1803BE8F1 (__anonymous_namespace_--TerminateStickyApplication_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::~ComPtr<IApplicationStateChangeOutOfProcNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(a1);
}
