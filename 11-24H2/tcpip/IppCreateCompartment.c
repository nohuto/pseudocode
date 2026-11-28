/*
 * XREFs of IppCreateCompartment @ 0x14017E800
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUninitializeAdaptiveTable @ 0x1401152A8 (IppUninitializeAdaptiveTable.c)
 *     IppInitializeMfeSet @ 0x14012C150 (IppInitializeMfeSet.c)
 *     IppInitializeLockedList @ 0x140175C54 (IppInitializeLockedList.c)
 *     IppInitializeIpnLockedSet @ 0x140178E08 (IppInitializeIpnLockedSet.c)
 *     IppUninitializeIpnLockedSet @ 0x14017903C (IppUninitializeIpnLockedSet.c)
 *     IppInitializePathSet @ 0x140179B94 (IppInitializePathSet.c)
 *     IppUninitializePathSet @ 0x14017A374 (IppUninitializePathSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x14017D600 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeIprLockedSet @ 0x14017EAF8 (IppInitializeIprLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x14017EBC0 (IppInitializeSpinLockedSet.c)
 *     IppUninitializeIprLockedSet @ 0x14017EE54 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x140185078 (IppUninitializeMfeSet.c)
 */

__int64 *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  __int64 Pool2; // rax
  __int64 v4; // r8
  __int64 *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v10; // r8
  __int64 *result; // rax
  char v12; // cl

  Pool2 = ExAllocatePool2(64LL, 1792LL, 1885555790LL);
  v5 = (__int64 *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"compartment (IPNG)");
    return 0LL;
  }
  v6 = Pool2 + 152;
  *(_DWORD *)(Pool2 + 24) = 1835233353;
  IppInitializeLockedList(Pool2 + 152);
  *(_DWORD *)(v6 + 40) = 0;
  if ( (int)IppInitializeIprLockedSet(v5 + 32, *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"compartment route set (IPNG)");
    goto LABEL_28;
  }
  if ( (int)IppInitializeIpnLockedSet((_DWORD *)v5 + 160, *(_DWORD *)(a1 + 19676)) < 0 )
  {
LABEL_27:
    IppUninitializeIprLockedSet(v5 + 32);
LABEL_28:
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  *((_DWORD *)v5 + 192) = 0;
  if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() < 0 )
  {
LABEL_26:
    IppUninitializeIpnLockedSet((__int64)(v5 + 80));
    goto LABEL_27;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 104), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_25:
    *((_DWORD *)v5 + 192) = 0;
    goto LABEL_26;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 160), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_24:
    IppUninitializePathSet((__int64)(v5 + 104));
    goto LABEL_25;
  }
  if ( (int)IppInitializeSpinLockedSet(v5 + 97) < 0 || (int)IppInitializeMfeSet(v5 + 101) < 0 )
  {
LABEL_23:
    IppUninitializePathSet((__int64)(v5 + 160));
    goto LABEL_24;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v5 + 216)) < 0 )
  {
LABEL_22:
    IppUninitializeMfeSet((PVOID)v5[101]);
    goto LABEL_23;
  }
  if ( (int)NetioInitializeWorkQueue(v5 + 10, IppCompartmentNotificationWorker, 0LL, IppDeviceObject) < 0 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v8,
        L"compartment work queue (IPNG)");
LABEL_21:
    IppUninitializeAdaptiveTable((__int64)(v5 + 218));
    goto LABEL_22;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v5[16] = (__int64)WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment cleanup work item (IPNG)");
    NetioShutdownWorkQueue(v5 + 10);
    goto LABEL_21;
  }
  *(_DWORD *)v5 = a2;
  *((_DWORD *)v5 + 17) = *(_DWORD *)(a1 + 19708);
  *((_BYTE *)v5 + 64) = 64;
  *((_DWORD *)v5 + 18) = 0;
  v12 = 8 * (*(_BYTE *)(a1 + 19718) & 1 | 8);
  *((_BYTE *)v5 + 64) = v12;
  *((_BYTE *)v5 + 64) = v12 | (16 * (*(_BYTE *)(a1 + 19719) & 1));
  *((_BYTE *)v5 + 65) = *(_BYTE *)(a1 + 19672);
  result = v5;
  *((_DWORD *)v5 + 7) = 0;
  v5[5] = a1;
  v5[17] = 0LL;
  *((_DWORD *)v5 + 36) = 0;
  v5[4] = 1LL;
  return result;
}
