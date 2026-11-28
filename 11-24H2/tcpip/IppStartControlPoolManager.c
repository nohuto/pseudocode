/*
 * XREFs of IppStartControlPoolManager @ 0x14017B930
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r8
  _QWORD *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // r10
  _QWORD *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  v2 = 8 * MaximumProcessorCount;
  qword_14022D8E8 = (PVOID)ExAllocatePool2(64LL, v2, 1903317065LL);
  if ( !qword_14022D8E8 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"per-processor receive state (IPNG)");
    return 3221225626LL;
  }
  qword_14022D8F0 = (PVOID)ExAllocatePool2(64LL, v2, 1987072073LL);
  if ( !qword_14022D8F0 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"pre-validated receive state (IPNG)");
    goto LABEL_7;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, (unsigned int)(112 * v1), 1735290953LL);
  ForwardInjectionPerProcessorState = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v6,
        L"per-processor injection cache (IPNG)");
LABEL_11:
    ExFreePoolWithTag(qword_14022D8F0, 0);
LABEL_7:
    ExFreePoolWithTag(qword_14022D8E8, 0);
    return 3221225626LL;
  }
  if ( (_DWORD)v1 )
  {
    v7 = Pool2 + 10;
    v8 = v1;
    do
    {
      v9 = v7 + 2;
      *v7 = 0LL;
      v7[1] = v7;
      v7[3] = v7 + 2;
      v7 += 14;
      *v9 = 0LL;
      --v8;
    }
    while ( v8 );
  }
  SendPerProcessorState = (PVOID)ExAllocatePool2(64LL, v2, 1735290953LL);
  if ( !SendPerProcessorState )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v10,
        L"per-processor send pool (IPNG)");
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    goto LABEL_11;
  }
  v11 = dword_14022D558;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_14022D8E8,
              21512LL,
              1903317065LL,
              (unsigned int)dword_14022D558,
              0LL,
              0LL,
              0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext(qword_14022D8F0, 5184LL, 1903317065LL, v11, 0LL, 0LL, 0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1496LL, 1903317065LL, v11, 0LL, 0LL, 0LL) < 0 )
  {
LABEL_25:
    if ( IppControlPool )
    {
      PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
      IppControlPool = 0LL;
    }
    if ( SendPerProcessorState )
    {
      NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
      ExFreePoolWithTag(SendPerProcessorState, 0);
      SendPerProcessorState = 0LL;
    }
    if ( ForwardInjectionPerProcessorState )
      ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    if ( qword_14022D8E8 )
    {
      NetioFreeOpaquePerProcessorContext(qword_14022D8E8, 0LL);
      ExFreePoolWithTag(qword_14022D8E8, 0);
      qword_14022D8E8 = 0LL;
    }
    if ( qword_14022D8F0 )
    {
      NetioFreeOpaquePerProcessorContext(qword_14022D8F0, 0LL);
      ExFreePoolWithTag(qword_14022D8F0, 0);
      qword_14022D8F0 = 0LL;
    }
    return 3221225626LL;
  }
  IppControlPool = (PVOID)PplCreateLookasideList(0, 0, v12, (POOL_TYPE)512, 0, 0x150uLL, 0x71725049u, 0, 0x71725049u);
  if ( !IppControlPool )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"control data pool (IPNG)");
    goto LABEL_25;
  }
  _InterlockedAdd(&IpModuleStatus, 2u);
  return 0LL;
}
