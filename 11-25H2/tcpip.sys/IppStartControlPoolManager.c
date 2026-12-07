/*
 * XREFs of IppStartControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rbx
  SIZE_T v2; // rdi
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
  qword_14022D858 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'qrPI');
  if ( !qword_14022D858 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"per-processor receive state (IPNG)");
    }
    return 3221225626LL;
  }
  qword_14022D860 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'vpPI');
  if ( !qword_14022D860 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"pre-validated receive state (IPNG)");
    }
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(112 * v1), 'gnpI');
  ForwardInjectionPerProcessorState = Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"per-processor injection cache (IPNG)");
    }
LABEL_11:
    ExFreePoolWithTag(qword_14022D860, 0);
LABEL_7:
    ExFreePoolWithTag(qword_14022D858, 0);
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
  SendPerProcessorState = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'gnpI');
  if ( !SendPerProcessorState )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"per-processor send pool (IPNG)");
    }
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    goto LABEL_11;
  }
  v11 = dword_14022D518;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              (__int64)qword_14022D858,
              21512LL,
              1903317065LL,
              (unsigned int)dword_14022D518,
              0LL,
              0LL,
              0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext((__int64)qword_14022D860, 5184LL, 1903317065LL, v11, 0LL, 0LL, 0LL) < 0
    || (int)NetioAllocateOpaquePerProcessorContext(
              (__int64)SendPerProcessorState,
              1496LL,
              1903317065LL,
              v11,
              0LL,
              0LL,
              0LL) < 0 )
  {
LABEL_25:
    if ( IppControlPool )
    {
      PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
      IppControlPool = 0LL;
    }
    if ( SendPerProcessorState )
    {
      NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
      ExFreePoolWithTag(SendPerProcessorState, 0);
      SendPerProcessorState = 0LL;
    }
    if ( ForwardInjectionPerProcessorState )
    {
      ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    }
    if ( qword_14022D858 )
    {
      NetioFreeOpaquePerProcessorContext((__int64)qword_14022D858);
      ExFreePoolWithTag(qword_14022D858, 0);
      qword_14022D858 = 0LL;
    }
    if ( qword_14022D860 )
    {
      NetioFreeOpaquePerProcessorContext((__int64)qword_14022D860);
      ExFreePoolWithTag(qword_14022D860, 0);
      qword_14022D860 = 0LL;
    }
    return 3221225626LL;
  }
  IppControlPool = PplCreateLookasideList(0LL, 0LL, v12, NonPagedPoolNx, 0, 0x150uLL, 0x71725049u, 0, 'qrPI');
  if ( !IppControlPool )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"control data pool (IPNG)");
    }
    goto LABEL_25;
  }
  _InterlockedAdd(&IpModuleStatus, 2u);
  return 0LL;
}
