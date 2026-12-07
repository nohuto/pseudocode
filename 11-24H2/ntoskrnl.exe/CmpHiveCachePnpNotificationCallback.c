/*
 * XREFs of CmpHiveCachePnpNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmpInitializeThreadInfo
 *     ObfDereferenceObject
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCachePnpNotificationCallback(PVOID NotificationStructure, _QWORD *Context)
{
  __int64 v3; // r9
  __int64 v4; // rax
  char v5; // si
  void *v6; // rcx
  unsigned int v7; // edi
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v9);
  v4 = *(_QWORD *)(v3 + 4) - *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !v4 )
  {
    v4 = *(_QWORD *)(v3 + 12) - *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4;
  }
  if ( v4 )
  {
    v7 = 0;
  }
  else
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpHiveCacheEntryLockAcquire((__int64)Context);
    v5 = 1;
    if ( (unsigned int)(*((_DWORD *)Context + 42) - 3) <= 2 )
    {
      v7 = -1073741431;
      SetFailureLocation(0LL, 0, 43, -1073741431, 16);
    }
    else
    {
      v6 = (void *)Context[44];
      *((_DWORD *)Context + 42) = 3;
      ObfDereferenceObject(v6);
      CmpHiveCacheEntryLockRelease((__int64)Context);
      CmpHiveCacheEntryCleanup((__int64)Context, 5);
      v7 = 0;
      v5 = 0;
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v5 )
    {
      CmpHiveCacheEntryLockRelease((__int64)Context);
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v9);
  return v7;
}
