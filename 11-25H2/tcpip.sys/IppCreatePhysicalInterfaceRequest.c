/*
 * XREFs of IppCreatePhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppInsertPhysicalInterfaceRequest
 *     IppStartPhysicalInterfaceRequestTimer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, __int64 a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // ebp
  LARGE_INTEGER *Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rsi
  LARGE_INTEGER *v10; // rcx
  __int64 v11; // rdx
  _DWORD *v12; // rax
  __int128 v13; // xmm0
  KIRQL v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rdx

  v3 = *(_DWORD **)(a1 + 16);
  v4 = 0;
  *a3 = 0LL;
  Pool2 = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x178uLL, 'gnpI');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].LowPart = 1;
    RtlInitializeTimerWheelEntry(0LL, (__int64)&Pool2[4], 0LL, 0LL);
    v9[7].QuadPart = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v9->QuadPart);
    v9[3].QuadPart = (LONGLONG)&v9[2];
    v10 = v9 + 10;
    v9[2].QuadPart = (LONGLONG)&v9[2];
    v11 = 2LL;
    v12 = v3;
    do
    {
      v13 = *(_OWORD *)v12;
      v12 += 32;
      *(_OWORD *)&v10->LowPart = v13;
      v10 += 16;
      *(_OWORD *)&v10[-14].LowPart = *((_OWORD *)v12 - 7);
      *(_OWORD *)&v10[-12].LowPart = *((_OWORD *)v12 - 6);
      *(_OWORD *)&v10[-10].LowPart = *((_OWORD *)v12 - 5);
      *(_OWORD *)&v10[-8].LowPart = *((_OWORD *)v12 - 4);
      *(_OWORD *)&v10[-6].LowPart = *((_OWORD *)v12 - 3);
      *(_OWORD *)&v10[-4].LowPart = *((_OWORD *)v12 - 2);
      *(_OWORD *)&v10[-2].LowPart = *((_OWORD *)v12 - 1);
      --v11;
    }
    while ( v11 );
    *(_OWORD *)&v10->LowPart = *(_OWORD *)v12;
    v10[2] = *(LARGE_INTEGER *)(v12 + 4);
    v9[45].LowPart = 259;
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 22600));
    if ( IppFindPhysicalInterfaceRequest(a2 + 22488, v15, v3) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 22600), v14);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v9);
    }
    else
    {
      IppInsertPhysicalInterfaceRequest(a2 + 22488, v16, (__int64)v9);
      v9[9] = KeQueryPerformanceCounter(0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 22616));
      IppStartPhysicalInterfaceRequestTimer(
        a2,
        (__int64)v9,
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
        120);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 22616));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 22600));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *a3 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, v14);
    }
    return v4;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    }
    return 3221225626LL;
  }
}
