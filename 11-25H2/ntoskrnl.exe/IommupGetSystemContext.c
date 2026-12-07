/*
 * XREFs of IommupGetSystemContext
 * Callers:
 *     IommuGetConfiguration
 *     IommuGetLibraryContext
 *     IommuHvGetConfiguration
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupHvCreateSvmPasidSpace
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

PVOID *__fastcall IommupGetSystemContext(int a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  signed __int8 v4; // cf
  __int64 *v5; // rbx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  PVOID *v8; // rax
  __int64 v9; // rcx
  _QWORD *v11; // rax

  v2 = KeAbPreAcquire((__int64)&IommupSystemContextListPushLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&IommupSystemContextListPushLock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(
      &IommupSystemContextListPushLock,
      (char *)v2,
      (__int64)&IommupSystemContextListPushLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (PVOID *)IommupSystemContextListHead;
  if ( IommupSystemContextListHead != &IommupSystemContextListHead )
  {
    while ( 1 )
    {
      v3 = *((unsigned int *)v6 + 4);
      v7 = v6;
      if ( (_DWORD)v3 == a1 )
      {
        goto LABEL_19;
      }
      v6 = (PVOID *)*v6;
      if ( v6 == &IommupSystemContextListHead )
      {
        if ( (_DWORD)v3 == a1 )
        {
          goto LABEL_19;
        }
        break;
      }
    }
  }
  v8 = (PVOID *)HalpMmAllocCtxAlloc(v3, 64LL);
  v7 = v8;
  if ( !v8 )
  {
LABEL_13:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupSystemContextListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&IommupSystemContextListPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&IommupSystemContextListPushLock);
    return 0LL;
  }
  memset_0(v8, 0, 0x40uLL);
  *((_DWORD *)v7 + 4) = a1;
  v7[5] = v7 + 4;
  v7[4] = v7 + 4;
  v7[7] = v7 + 6;
  v7[6] = v7 + 6;
  v7[3] = 0LL;
  if ( HalpHvIommu && (int)IommupHvCreateSvmPasidSpace(a1) < 0 )
  {
    HalpMmAllocCtxFree(v9, (__int64)v7);
    goto LABEL_13;
  }
  v11 = IommupSystemContextListHead;
  if ( *((PVOID **)IommupSystemContextListHead + 1) != &IommupSystemContextListHead )
  {
    __fastfail(3u);
  }
  *v7 = IommupSystemContextListHead;
  v7[1] = &IommupSystemContextListHead;
  v11[1] = v7;
  IommupSystemContextListHead = v7;
LABEL_19:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupSystemContextListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommupSystemContextListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommupSystemContextListPushLock);
  return v7;
}
