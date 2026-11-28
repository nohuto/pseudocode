/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1400398E0
 * Callers:
 *     TcpPlumbWakePattern @ 0x140038320 (TcpPlumbWakePattern.c)
 *     TcpDeplumbWakePattern @ 0x1400385B0 (TcpDeplumbWakePattern.c)
 *     OlmWorkQueueRoutine @ 0x140039450 (OlmWorkQueueRoutine.c)
 *     InetSetInterfacePropertyAf @ 0x140039864 (InetSetInterfacePropertyAf.c)
 * Callees:
 *     IppFindAddressInAddressSet @ 0x140014E30 (IppFindAddressInAddressSet.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, int *a2)
{
  __int64 *InterfaceByRequest; // rax
  __int64 *v5; // rsi
  unsigned int v6; // ebx
  __int64 v8; // r14
  int *AddressInAddressSet; // rax
  __int64 v10; // rdi
  __int64 *WolContext; // rax
  __int64 v12; // rdx
  int v13; // eax
  _QWORD v14[3]; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  int v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  __int64 v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+50h] [rbp-10h]
  int v21; // [rsp+54h] [rbp-Ch]

  v14[0] = 0LL;
  v14[1] = 0LL;
  v18 = 0;
  v21 = 0;
  InterfaceByRequest = (__int64 *)IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  if ( *a2 == 16 )
  {
    v8 = *((_QWORD *)a2 + 1);
    *(_DWORD *)(v8 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(InterfaceByRequest, (void *)(v8 + 4), 1);
    v10 = (__int64)AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      RtlAcquireReadLock((PKSPIN_LOCK)(*((_QWORD *)AddressInAddressSet + 1) + 376LL));
      WolContext = IppFindWolContext(v10);
      if ( WolContext )
      {
        v13 = *((_DWORD *)WolContext + 4);
        if ( v13 )
          *(_DWORD *)(v8 + 64) = v13;
      }
      LOBYTE(v12) = 0;
      RtlReleaseReadLock(*(_QWORD *)(v10 + 8) + 376LL, v12);
    }
  }
  v14[2] = v5[14];
  v15 = *(_DWORD *)(a1 + 36);
  v16 = *a2;
  v17 = a2[1];
  v19 = *((_QWORD *)a2 + 1);
  v20 = a2[4];
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[15] + 24) + 16LL))(v14);
  IppDereferenceInterface(v5);
  return v6;
}
