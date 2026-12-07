/*
 * XREFs of IommuRegisterInterfaceStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IommuRegisterInterfaceStateChangeCallback(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int DomainTypes; // ebx
  unsigned int v9; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rsi
  volatile signed __int64 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // r13
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // r13
  __int64 *v18; // rax
  int v20; // [rsp+78h] [rbp+20h] BYREF
  int v21; // [rsp+7Ch] [rbp+24h]

  DomainTypes = 0;
  v9 = 0;
  if ( *a4 )
  {
    v10 = (_QWORD *)HalpMmAllocCtxAlloc(a1, 48LL);
    v11 = (__int64)v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      v10[5] = 0LL;
      v10[2] = a1;
      v12 = (volatile signed __int64 *)(a3 + 416);
      v10[3] = a2;
      v10[4] = a3;
      v13 = KeAbPreAcquire(a3 + 416, 0LL, 0LL);
      v14 = v13;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 416), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a3 + 416), (char *)v13, a3 + 416);
      }
      if ( v14 )
      {
        *((_BYTE *)v14 + 10) = 1;
      }
      if ( *(_QWORD *)(a3 + 80) )
      {
        if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(a3 + 416));
        }
        KeAbPostRelease(a3 + 416);
        HalpMmAllocCtxFree(v15, v11);
        return (unsigned int)-1073741823;
      }
      else
      {
        ObfReferenceObjectWithTag(*(PVOID *)(a3 + 8), 'DlaH');
        *(_QWORD *)(a3 + 80) = v11;
        v16 = KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL);
        v17 = v16;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            &IommuInterfaceStateChangeCallbackPushLock,
            (char *)v16,
            (__int64)&IommuInterfaceStateChangeCallbackPushLock);
        }
        if ( v17 )
        {
          *((_BYTE *)v17 + 10) = 1;
        }
        *(_DWORD *)(v11 + 40) = *a4;
        if ( (*a4 & 1) != 0 )
        {
          DomainTypes = HalpIommuDeviceGetDomainTypes(a3);
          *(_DWORD *)(v11 + 44) = DomainTypes;
        }
        v18 = (__int64 *)qword_140F8FE38;
        v20 = *a4;
        v21 = DomainTypes;
        if ( *(__int64 **)qword_140F8FE38 != &IommuInterfaceStateChangeCallbackListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v11 + 8) = qword_140F8FE38;
        *(_QWORD *)v11 = &IommuInterfaceStateChangeCallbackListHead;
        *v18 = v11;
        qword_140F8FE38 = v11;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
        if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(a3 + 416));
        }
        KeAbPostRelease(a3 + 416);
        guard_dispatch_icall_no_overrides((__int64)&v20, a2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741582;
  }
  return v9;
}
