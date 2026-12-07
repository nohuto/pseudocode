/*
 * XREFs of ?GetAnalogExclusiveTokenEvent@CTokenManager@@UEAAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?OpenEventForSynchonize@CTokenManager@@CAJPEAXPEAPEAX_N@Z
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 */

__int64 __fastcall CTokenManager::GetAnalogExclusiveTokenEvent(void **this, void **a2)
{
  int v4; // esi
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  CTokenManager::AcquireTokenManagerLock((CTokenManager *)this);
  if ( this[10]
    || (memset(&ObjectAttributes.Length + 1, 0, 20),
        memset(&ObjectAttributes.Attributes + 1, 0, 20),
        ObjectAttributes.Length = 48,
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
        v4 = ZwCreateEvent(this + 10, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0),
        v4 >= 0) )
  {
    v4 = CTokenManager::OpenEventForSynchonize(this[10], a2, 0);
  }
  CTokenManager::ReleaseTokenManagerLock((CTokenManager *)this);
  return (unsigned int)v4;
}
