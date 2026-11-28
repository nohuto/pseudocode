/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x14017CB20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x140049434 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049B50 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     IppFindMulticastAddressOnInterface @ 0x14017D34C (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int LocalMulticastAddress; // edi
  _QWORD *v3; // r14
  __int64 v5; // rcx
  volatile signed __int64 *InterfaceForThread; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  int v10; // ecx
  _QWORD *MulticastAddressOnInterface; // rax
  _QWORD *v12; // rbx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+3Ch] [rbp-24h]
  _BYTE Event[32]; // [rsp+40h] [rbp-20h] BYREF

  v1 = *a1;
  LocalMulticastAddress = 0;
  v3 = (_QWORD *)a1[2];
  memset(Event, 0, sizeof(Event));
  v5 = *(_QWORD *)(v1 + 32);
  v15 = 0;
  if ( *((_DWORD *)a1 + 12) == 4 )
    return 3221225474LL;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, v3);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  v15 = 0;
  v14 = 0;
  v13 = 1LL;
  v8 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v13, 1);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = Event;
    v8[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v10 = *((_DWORD *)a1 + 12);
    if ( v10 == 1 )
    {
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(v3 + 1, (__int64)InterfaceForThread);
      if ( LocalMulticastAddress == 259 )
      {
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        LocalMulticastAddress = *(_DWORD *)&Event[24];
      }
    }
    else if ( v10 == 3 )
    {
      MulticastAddressOnInterface = (_QWORD *)IppFindMulticastAddressOnInterface(InterfaceForThread, v3 + 1);
      v12 = MulticastAddressOnInterface;
      if ( MulticastAddressOnInterface )
      {
        IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
        IppDereferenceLocalMulticastAddress(v12);
      }
    }
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return LocalMulticastAddress;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
