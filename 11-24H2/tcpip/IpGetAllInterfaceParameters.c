/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1400918E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterfaceForThread @ 0x14004D980 (IppGetNextInterfaceForThread.c)
 *     IppFillInterfaceData @ 0x140092440 (IppFillInterfaceData.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
  __int64 v13; // r14
  KIRQL v14; // di
  _QWORD *j; // rax
  volatile signed __int64 *NextInterfaceForThread; // rbx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+58h] [rbp-80h] BYREF
  _OWORD v32[3]; // [rsp+70h] [rbp-68h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    ((void (*)(void))Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline)();
  memset(v32, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v32, (char *)v32 + 4);
  ThreadObjectCompartmentId = DWORD1(v32[0]);
  if ( !DWORD1(v32[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
      break;
  }
  if ( _InterlockedIncrement64(v8 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19888));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)((char *)v32 + 8) = *(_OWORD *)((char *)v8 + 4);
    v9 = _InterlockedExchangeAdd64(v8 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( v11 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
    }
  }
LABEL_15:
  v12 = *(_DWORD *)(a1 + 32);
  v13 = 0LL;
  if ( v12 )
  {
    v29 = v12 - 1;
    if ( v29 )
    {
      if ( v29 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v2, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)v32, v2);
  }
  else
  {
    v14 = KfRaiseIrql(2u);
    memset(&v31, 0, sizeof(v31));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19896)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19896), &v31);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19904));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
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
        break;
    }
    if ( _InterlockedIncrement64(NextInterfaceForThread + 19) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19904));
    KeLowerIrql(v14);
    if ( NextInterfaceForThread )
    {
      v19 = *NextInterfaceForThread + 4;
      v20 = **(unsigned int **)NextInterfaceForThread;
      memset((char *)&v32[1] + 8, 0, 24);
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(v20, v19, 1LL) )
      {
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
        NextInterfaceForThread = 0LL;
      }
    }
  }
LABEL_25:
  v17 = *(unsigned int *)(a1 + 32);
  if ( NextInterfaceForThread )
  {
    if ( (_DWORD)v17 )
      *v2 = *((_QWORD *)NextInterfaceForThread + 2);
    v21 = *(_QWORD *)(a1 + 40);
    v22 = *(_QWORD *)(a1 + 56);
    v23 = *(_QWORD *)(a1 + 72);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v17);
    if ( !IsEnabledDeviceUsageNoInline && *(_QWORD *)(a1 + 72) )
      *(_DWORD *)(a1 + 80) = 32;
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v25 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v25 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v17);
    if ( v25 )
    {
      v26 = a1 + 48;
      v27 = a1 + 64;
      if ( !v21 )
        v26 = 0LL;
      v28 = a1 + 80;
      if ( !v22 )
        v27 = 0LL;
      if ( !v23 )
        v28 = 0LL;
      v13 = v28;
    }
    else
    {
      v26 = 0LL;
      v27 = 0LL;
    }
    IppFillInterfaceData(
      NextInterfaceForThread,
      0LL,
      v21,
      v22,
      v23,
      v26,
      v27,
      v13,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
    IppDereferenceInterface((PVOID)NextInterfaceForThread);
    return 0LL;
  }
  else
  {
    result = 3221226021LL;
    if ( (_DWORD)v17 )
      return 2147483674LL;
  }
  return result;
}
