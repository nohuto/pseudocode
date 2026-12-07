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
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  __int64 i; // rdi
  __int64 v9; // rcx
  int DomainTypes; // eax
  __int64 result; // rax
  int v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+54h] [rbp+1Ch]

  v4 = 0LL;
  v12 = 0;
  v13 = 0;
  v5 = KeAbPreAcquire((__int64)&IommuInterfaceStateChangeCallbackPushLock, 0LL, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&IommuInterfaceStateChangeCallbackPushLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(
      &IommuInterfaceStateChangeCallbackPushLock,
      (char *)v5,
      (__int64)&IommuInterfaceStateChangeCallbackPushLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  for ( i = IommuInterfaceStateChangeCallbackListHead;
        (__int64 *)i != &IommuInterfaceStateChangeCallbackListHead;
        i = *(_QWORD *)i )
  {
    v9 = *(_QWORD *)(i + 32);
    if ( *(_QWORD *)(v9 + 8) == a1 )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(i + 40) & 1) != 0 )
      {
        DomainTypes = HalpIommuDeviceGetDomainTypes(v9);
        if ( *(_DWORD *)(i + 44) != DomainTypes )
        {
          *(_DWORD *)(i + 44) = DomainTypes;
          v12 |= 1u;
          v13 = DomainTypes;
          v4 = *(_QWORD *)(i + 16);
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
    return guard_dispatch_icall_no_overrides(&v12);
  }
  return result;
}
