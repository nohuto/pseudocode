/*
 * XREFs of HalpIommuInvokeInterfaceStateChangeCallbacks
 * Callers:
 *     HalpNotifyIommuDomainPolicyChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDeviceGetDomainTypes
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpIommuInvokeInterfaceStateChangeCallbacks(__int64 a1, char a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rdi
  __int64 i; // rdi
  __int64 v10; // rcx
  int DomainTypes; // eax
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+54h] [rbp+1Ch]

  v4 = 0LL;
  v13 = 0;
  v14 = 0;
  v5 = 0LL;
  v6 = KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(
      &IommuInterfaceStateChangeCallbackPushLock,
      (char *)v6,
      (__int64)&IommuInterfaceStateChangeCallbackPushLock);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  for ( i = IommuInterfaceStateChangeCallbackListHead;
        (__int64 *)i != &IommuInterfaceStateChangeCallbackListHead;
        i = *(_QWORD *)i )
  {
    v10 = *(_QWORD *)(i + 32);
    if ( *(_QWORD *)(v10 + 8) == a1 )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(i + 40) & 1) != 0 )
      {
        DomainTypes = HalpIommuDeviceGetDomainTypes(v10);
        if ( *(_DWORD *)(i + 44) != DomainTypes )
        {
          *(_DWORD *)(i + 44) = DomainTypes;
          v13 |= 1u;
          v14 = DomainTypes;
          v4 = *(_QWORD *)(i + 16);
          v5 = *(_QWORD *)(i + 24);
        }
      }
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock,
          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommuInterfaceStateChangeCallbackPushLock);
  }
  result = KeAbPostRelease((ULONG_PTR)&IommuInterfaceStateChangeCallbackPushLock);
  if ( v4 )
  {
    return guard_dispatch_icall_no_overrides((__int64)&v13, v5);
  }
  return result;
}
