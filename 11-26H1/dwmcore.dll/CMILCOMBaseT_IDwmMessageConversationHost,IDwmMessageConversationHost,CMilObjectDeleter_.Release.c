/*
 * XREFs of ?Release@?$CMILCOMBaseT@UIDwmMessageConversationHost@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIDwmMessageConversationHost@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILCOMBaseT<IDwmMessageConversationHost,IDwmMessageConversationHost,CMilObjectDeleter>::Release(
        __int64 a1)
{
  return CMILRefCountBaseT<IDwmMessageConversationHost,CMilObjectDeleter>::InternalRelease(a1);
}
