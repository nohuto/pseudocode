/*
 * XREFs of ?OpenSharedHandle@CSharedSystemResource@DirectComposition@@QEBAJKPEAPEAX@Z
 * Callers:
 *     ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 *     NtDCompositionCreateSharedResourceHandle
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DirectComposition::CSharedSystemResource::OpenSharedHandle(
        DirectComposition::CSharedSystemResource *this,
        __int64 a2,
        void **Handle)
{
  *Handle = (void *)-1LL;
  return ObOpenObjectByPointer((char *)this - 24, 0x40u, 0LL, 3u, ExCompositionObjectType, 0, Handle);
}
