/*
 * XREFs of IppLbAllocateWorkItems
 * Callers:
 *     IppLoopbackUpdateECs
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppLbAllocateWorkItems(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  PVOID Pool2; // rax
  const wchar_t *v7; // r9
  unsigned int i; // edi

  v2 = *(_QWORD *)(a1 + 20200);
  v3 = 0;
  if ( v2
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'wlPI'),
        *(_QWORD *)(a1 + 20200) = Pool2,
        (v2 = (__int64)Pool2) != 0) )
  {
    if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
    {
      for ( i = 0; i < a2; ++i )
      {
        if ( !*(_QWORD *)(v2 + 8LL * i) )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 20200) + 8LL * i) = IoAllocateWorkItem(IppDeviceObject);
          v2 = *(_QWORD *)(a1 + 20200);
          if ( !*(_QWORD *)(v2 + 8LL * i) )
          {
            if ( unk_1402339C3 >= 0 )
            {
              return (unsigned int)-1073741670;
            }
            v7 = L"loopback workitem (IPNG)";
            goto LABEL_13;
          }
        }
      }
    }
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      v7 = L"loopback workitem array (IPNG)";
LABEL_13:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v7);
    }
    return (unsigned int)-1073741670;
  }
  return v3;
}
