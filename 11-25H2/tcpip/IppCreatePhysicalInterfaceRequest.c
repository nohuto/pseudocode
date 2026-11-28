/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1400DBE10
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1400DBC30 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertPhysicalInterfaceRequest @ 0x1400DC084 (IppInsertPhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1400DC0E8 (IppFindPhysicalInterfaceRequest.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1400DC178 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1400DCF30 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER **a3)
{
  __int128 *v3; // rbx
  unsigned int v4; // ebp
  __int64 Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rsi
  LARGE_INTEGER *v10; // rcx
  __int64 v11; // rdx
  __int128 *v12; // rax
  __int128 v13; // xmm0
  KIRQL v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi

  v3 = *(__int128 **)(a1 + 16);
  v4 = 0;
  *a3 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 376LL, 1735290953LL);
  v9 = (LARGE_INTEGER *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
    v9[7] = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v9->QuadPart);
    v9[3].QuadPart = (LONGLONG)&v9[2];
    v10 = v9 + 10;
    v9[2].QuadPart = (LONGLONG)&v9[2];
    v11 = 2LL;
    v12 = v3;
    do
    {
      v13 = *v12;
      v12 += 8;
      *(_OWORD *)&v10->LowPart = v13;
      v10 += 16;
      *(_OWORD *)&v10[-14].LowPart = *(v12 - 7);
      *(_OWORD *)&v10[-12].LowPart = *(v12 - 6);
      *(_OWORD *)&v10[-10].LowPart = *(v12 - 5);
      *(_OWORD *)&v10[-8].LowPart = *(v12 - 4);
      *(_OWORD *)&v10[-6].LowPart = *(v12 - 3);
      *(_OWORD *)&v10[-4].LowPart = *(v12 - 2);
      *(_OWORD *)&v10[-2].LowPart = *(v12 - 1);
      --v11;
    }
    while ( v11 );
    *(_OWORD *)&v10->LowPart = *v12;
    v10[2] = (LARGE_INTEGER)v12[1];
    v9[45].LowPart = 259;
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2.QuadPart + 22600));
    if ( IppFindPhysicalInterfaceRequest(a2.QuadPart + 22488, v15, v3) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2.QuadPart + 22600), v14);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest(v9);
    }
    else
    {
      IppInsertPhysicalInterfaceRequest(a2.QuadPart + 22488, v16, v9);
      v9[9] = KeQueryPerformanceCounter(0LL);
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22616));
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IppStartPhysicalInterfaceRequestTimer)(
        (LARGE_INTEGER)a2.QuadPart,
        v9,
        (unsigned int)v17,
        120LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22616));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22600));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *a3 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, v14);
    }
    return v4;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    return 3221225626LL;
  }
}
