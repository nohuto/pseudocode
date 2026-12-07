/*
 * XREFs of IpSetAllLocalMulticastAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalMulticastAddress
 *     IppFindInterfaceForThread
 *     IppFindMulticastAddressOnInterface
 *     IppFindOrCreateLocalMulticastAddress
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // r14
  __int64 v5; // rcx
  volatile signed __int64 *InterfaceForThread; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  int v10; // ecx
  PVOID *MulticastAddressOnInterface; // rax
  PVOID *v12; // rbx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Event[32]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+80h] [rbp+20h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v15 = 0LL;
  memset(Event, 0, sizeof(Event));
  v5 = *(_QWORD *)(v1 + 32);
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( *((_DWORD *)a1 + 12) == 4 )
  {
    return 3221225474LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, 1u, (_QWORD *)v3);
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = Event;
    v8[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v10 = *((_DWORD *)a1 + 12);
    if ( v10 == 1 )
    {
      v2 = IppFindOrCreateLocalMulticastAddress((IN_ADDR *)(v3 + 8), (__int64)InterfaceForThread, (__int64)v8, &v15);
      if ( v2 == 259 )
      {
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v2 = *(_DWORD *)&Event[24];
      }
    }
    else if ( v10 == 3 )
    {
      MulticastAddressOnInterface = IppFindMulticastAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 8));
      v12 = MulticastAddressOnInterface;
      if ( MulticastAddressOnInterface )
      {
        IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
        IppDereferenceLocalMulticastAddress(v12);
      }
    }
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return v2;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    }
    return 3221225626LL;
  }
}
