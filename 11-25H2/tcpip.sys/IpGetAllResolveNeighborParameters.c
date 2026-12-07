/*
 * XREFs of IpGetAllResolveNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     IppDelayExecutionAlertable
 *     IppDeleteNeighbor
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillNeighborParameters
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindInterfaceForThread
 *     IppFindOrCreateNeighborAtDpc
 *     IppMapNeighbor
 *     IppResolveNeighbor
 *     IppTraceNeighborReset
 *     IppUninitializeNeighbor
 *     McTemplateK0s_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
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
  char *NeighborAtDpc; // rbx
  char v14; // r14
  unsigned int i; // r14d
  __int64 v17; // rcx
  bool v18; // dl
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  _BYTE *v25; // rax
  __int64 v26; // [rsp+38h] [rbp-89h] BYREF
  _DWORD *v27; // [rsp+40h] [rbp-81h]
  void *v28; // [rsp+48h] [rbp-79h]
  __int64 v29; // [rsp+50h] [rbp-71h] BYREF
  __int64 v30; // [rsp+58h] [rbp-69h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-61h] BYREF
  _DWORD v32[3]; // [rsp+78h] [rbp-49h]
  __m128i si128; // [rsp+84h] [rbp-3Dh]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+98h] [rbp-29h] BYREF
  __int64 *v35; // [rsp+B8h] [rbp-9h]
  __int64 v36; // [rsp+C0h] [rbp-1h]
  __int64 *v37; // [rsp+C8h] [rbp+7h]
  __int64 v38; // [rsp+D0h] [rbp+Fh]
  char v39[16]; // [rsp+D8h] [rbp+17h] BYREF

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
  {
    return 3221225659LL;
  }
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v2);
  v10 = (__int64)InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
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
    {
      memmove(v28, (const void *)(*(_QWORD *)(v10 + 48) + 304LL), *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 2LL));
    }
    if ( v27 )
    {
      *v27 = *(_DWORD *)(v10 + 8);
    }
    RtlReleaseReadLock(v11, v26);
    IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = (char *)IppFindOrCreateNeighborAtDpc(v10, 0LL, v4, v8);
    RtlReleaseReadLock(v11, v26);
    if ( NeighborAtDpc )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 296), &LockHandle);
      while ( *(_DWORD *)(v10 + 304) )
      {
        ;
      }
      if ( *((_DWORD *)NeighborAtDpc + 7) == 1 )
      {
        NeighborAtDpc[83] = 3;
      }
      else
      {
        IppTraceNeighborReset((__int64)NeighborAtDpc, 69);
        IppUninitializeNeighbor(NeighborAtDpc);
        if ( *((_QWORD *)NeighborAtDpc + 12) == 1LL )
        {
          IppDeleteNeighbor(NeighborAtDpc, 0);
        }
        else
        {
          IppMapNeighbor((__int64)NeighborAtDpc);
        }
        v14 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 )
      {
        IppResolveNeighbor((__int64)NeighborAtDpc, 0LL, 0, 1);
        if ( IsSystemInDs )
        {
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 396) & 2) != 0)
            && (unk_1402338A5 & 0x20) != 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v17);
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0s_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v21, v22, ProcessImageFileName);
          }
          if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
          {
            v29 = 1LL;
            v35 = &v29;
            v37 = &v30;
            v36 = 8LL;
            v30 = 33556480LL;
            v38 = 8LL;
            v24 = PsGetCurrentProcess(v23);
            v25 = (_BYTE *)PsGetProcessImageFileName(v24);
            tlgCreate1Sz_char((__int64)v39, v25);
            tlgWriteAgg(
              (__int64)&dword_140229448,
              (unsigned __int8 *)dword_1401F96D6,
              (__int64)&v34,
              5u,
              (unsigned __int8 *)&v34);
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= 7 || *((int *)NeighborAtDpc + 7) >= 5 || !*((_DWORD *)NeighborAtDpc + 7) )
        {
LABEL_20:
          IppFillNeighborParameters((__int64)NeighborAtDpc, v28, v3, v27);
          IppDereferenceNeighbor((volatile signed __int64 *)NeighborAtDpc);
          goto LABEL_21;
        }
        if ( KeGetCurrentIrql() )
        {
          break;
        }
        if ( IppDelayExecutionAlertable(v32[i]) == STATUS_THREAD_IS_TERMINATING )
        {
          goto LABEL_20;
        }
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
