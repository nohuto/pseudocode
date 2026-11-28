/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1400D8AC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004833C (IppUninitializeNeighbor.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFillNeighborParameters @ 0x14004E618 (IppFillNeighborParameters.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     _tlgWriteAgg @ 0x140075A40 (_tlgWriteAgg.c)
 *     IppTraceNeighborReset @ 0x140099D5C (IppTraceNeighborReset.c)
 *     IppMapNeighbor @ 0x140099E44 (IppMapNeighbor.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400D8068 (IppFindAddressOnInterfaceUnderLock.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1400F6D10 (_tlgCreate1Sz_char.c)
 *     McTemplateK0s_EtwWriteTransfer @ 0x140178E78 (McTemplateK0s_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x140260A18 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r15
  UCHAR *v4; // r12
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // edi
  int v8; // r13d
  volatile signed __int64 *InterfaceForThread; // rax
  __int64 v10; // rsi
  __int64 v11; // r14
  PVOID *AddressOnInterfaceUnderLock; // rbx
  __int64 NeighborAtDpc; // rbx
  char v14; // r14
  unsigned int i; // r14d
  __int64 v17; // rcx
  bool v18; // dl
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // [rsp+38h] [rbp-89h] BYREF
  _DWORD *v27; // [rsp+40h] [rbp-81h]
  void *v28; // [rsp+48h] [rbp-79h]
  __int64 v29; // [rsp+50h] [rbp-71h] BYREF
  __int64 v30; // [rsp+58h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-61h] BYREF
  _DWORD v32[3]; // [rsp+78h] [rbp-49h]
  __m128i si128; // [rsp+84h] [rbp-3Dh]
  int v34[8]; // [rsp+98h] [rbp-29h] BYREF
  __int64 *v35; // [rsp+B8h] [rbp-9h]
  __int64 v36; // [rsp+C0h] [rbp-1h]
  __int64 *v37; // [rsp+C8h] [rbp+7h]
  __int64 v38; // [rsp+D0h] [rbp+Fh]
  _BYTE v39[16]; // [rsp+D8h] [rbp+17h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v28 = *(void **)(a1 + 40);
  v27 = *(_DWORD **)(a1 + 72);
  v4 = (UCHAR *)(v2 + 2);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(v5 + 176))(v2 + 2);
  v7 = 0;
  v8 = v6;
  LOBYTE(v26) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v32[0] = 1;
  v32[1] = 10;
  v32[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( (unsigned int)(v6 - 1) > 3 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v2);
  v10 = (__int64)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v11 = (__int64)(InterfaceForThread + 47);
  RtlAcquireReadLock((volatile signed __int32 *)InterfaceForThread + 94, (KIRQL *)&v26);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((_QWORD *)v10, v4);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v18 = (*(_BYTE *)(v10 + 392) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v18;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 2LL);
    }
    if ( v28 )
      memmove(v28, (const void *)(*(_QWORD *)(v10 + 48) + 304LL), *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 2LL));
    if ( v27 )
      *v27 = *(_DWORD *)(v10 + 8);
    RtlReleaseReadLock(v11, v26);
    IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v10, 0LL, (__int64)v4, v8);
    RtlReleaseReadLock(v11, v26);
    if ( NeighborAtDpc )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 296), &LockHandle);
      while ( *(_DWORD *)(v10 + 304) )
        ;
      if ( *(_DWORD *)(NeighborAtDpc + 28) == 1 )
      {
        *(_BYTE *)(NeighborAtDpc + 83) = 3;
      }
      else
      {
        IppTraceNeighborReset(NeighborAtDpc, 69);
        IppUninitializeNeighbor((_QWORD *)NeighborAtDpc);
        if ( *(_QWORD *)(NeighborAtDpc + 96) == 1LL )
          IppDeleteNeighbor((char *)NeighborAtDpc, 0);
        else
          IppMapNeighbor(NeighborAtDpc);
        v14 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 )
      {
        IppResolveNeighbor(NeighborAtDpc, 0LL, 0);
        if ( IsSystemInDs )
        {
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 396) & 2) != 0)
            && (byte_1402338A5 & 0x20) != 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v17);
            ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0s_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v21, v22, ProcessImageFileName);
          }
          if ( (unsigned int)dword_140229448 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140229448, 0x400000000000LL) )
          {
            v29 = 1LL;
            v35 = &v29;
            v37 = &v30;
            v36 = 8LL;
            v30 = 33556480LL;
            v38 = 8LL;
            v24 = PsGetCurrentProcess(v23);
            v25 = PsGetProcessImageFileName(v24);
            tlgCreate1Sz_char(v39, v25);
            tlgWriteAgg(
              (__int64)&dword_140229448,
              (unsigned __int8 *)dword_1401F96D6,
              (__int64)v34,
              5u,
              (PEVENT_DATA_DESCRIPTOR)v34);
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= 7 || *(int *)(NeighborAtDpc + 28) >= 5 || !*(_DWORD *)(NeighborAtDpc + 28) )
        {
LABEL_20:
          IppFillNeighborParameters(NeighborAtDpc, (__int64)v28, v3, (__int64)v27);
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
          goto LABEL_21;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable((unsigned int)v32[i]) == -1073741749 )
          goto LABEL_20;
      }
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
      v7 = -1073741496;
    }
    else
    {
      v7 = -1073741823;
    }
  }
LABEL_21:
  IppDereferenceInterface((PVOID)v10);
  return v7;
}
