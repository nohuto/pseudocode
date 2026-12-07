/*
 * XREFs of IpGetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceInterface
 *     IppFillInterfaceData
 *     IppGetNextInterfaceForThread
 *     memset
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbp
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 v11; // rax
  int v12; // ecx
  _DWORD *v13; // r14
  KIRQL v14; // di
  _QWORD *j; // rax
  volatile signed __int64 *NextInterfaceForThread; // rbx
  __int64 v17; // r9
  int v18; // ecx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool *v22; // rdi
  _DWORD *v23; // rsi
  bool *v24; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v26; // eax
  _DWORD *v27; // rcx
  _DWORD *v28; // rdx
  _DWORD *v29; // rax
  int v30; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v32; // [rsp+58h] [rbp-80h] BYREF
  _OWORD v33[3]; // [rsp+70h] [rbp-68h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  memset(v33, 0, 24);
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v33, (__int64)v33 + 4);
  ThreadObjectCompartmentId = DWORD1(v33[0]);
  if ( !DWORD1(v33[0]) )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19868) - 1)));
  for ( i = *v6; ; i = (_QWORD *)*i )
  {
    if ( i == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
      KeLowerIrql(v5);
      goto LABEL_15;
    }
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v8 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)((char *)v33 + 8) = *(_OWORD *)((char *)v8 + 4);
    v9 = _InterlockedExchangeAdd64(v8 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( v11 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
    }
  }
LABEL_15:
  v12 = *(_DWORD *)(a1 + 32);
  v13 = 0LL;
  if ( v12 )
  {
    v30 = v12 - 1;
    if ( v30 )
    {
      if ( v30 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v2, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)v33, v2);
  }
  else
  {
    v14 = KfRaiseIrql(2u);
    memset(&v32, 0, sizeof(v32));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19896)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19896), &v32);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    }
    for ( j = *(_QWORD **)(v3 + 19912); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v3 + 19912) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
        KeLowerIrql(v14);
        NextInterfaceForThread = 0LL;
        goto LABEL_25;
      }
      NextInterfaceForThread = j - 20;
      if ( *v2 == *(j - 18) )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(NextInterfaceForThread + 19) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
    KeLowerIrql(v14);
    if ( NextInterfaceForThread )
    {
      LOBYTE(v17) = 1;
      v20 = *NextInterfaceForThread + 4;
      v21 = **(unsigned int **)NextInterfaceForThread;
      memset((char *)&v33[1] + 8, 0, 24);
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v21, v20, 1LL, v17, (__int64)v33) )
      {
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
        NextInterfaceForThread = 0LL;
      }
    }
  }
LABEL_25:
  v18 = *(_DWORD *)(a1 + 32);
  if ( NextInterfaceForThread )
  {
    if ( v18 )
    {
      *v2 = *((_QWORD *)NextInterfaceForThread + 2);
    }
    v22 = *(bool **)(a1 + 40);
    v23 = *(_DWORD **)(a1 + 56);
    v24 = *(bool **)(a1 + 72);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !IsEnabledDeviceUsageNoInline && *(_QWORD *)(a1 + 72) )
    {
      *(_DWORD *)(a1 + 80) = 32;
    }
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v26 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v26 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v26 )
    {
      v27 = (_DWORD *)(a1 + 48);
      v28 = (_DWORD *)(a1 + 64);
      if ( !v22 )
      {
        v27 = 0LL;
      }
      v29 = (_DWORD *)(a1 + 80);
      if ( !v23 )
      {
        v28 = 0LL;
      }
      if ( !v24 )
      {
        v29 = 0LL;
      }
      v13 = v29;
    }
    else
    {
      v27 = 0LL;
      v28 = 0LL;
    }
    IppFillInterfaceData((_DWORD **)NextInterfaceForThread, 0LL, v22, v23, v24, v27, v28, v13);
    IppDereferenceInterface((PVOID)NextInterfaceForThread);
    return 0LL;
  }
  else
  {
    result = 3221226021LL;
    if ( v18 )
    {
      return 2147483674LL;
    }
  }
  return result;
}
