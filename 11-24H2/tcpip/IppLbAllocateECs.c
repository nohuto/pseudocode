/*
 * XREFs of IppLbAllocateECs @ 0x140180734
 * Callers:
 *     IppLoopbackUpdateECs @ 0x140180B9C (IppLoopbackUpdateECs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateECs(KSPIN_LOCK a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  ULONG MaximumProcessorCount; // eax
  ULONG v7; // ecx
  __int64 Pool2; // rax
  const wchar_t *v9; // r9
  unsigned int i; // edi
  KSPIN_LOCK *v11; // rbp
  __int64 CalloutStack; // rax

  v2 = *(_QWORD *)(a1 + 20192);
  v3 = 0;
  if ( v2 )
    goto LABEL_24;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 16;
  if ( MaximumProcessorCount >= 0x10 )
    v7 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8LL * v7, 1701597257LL);
  *(_QWORD *)(a1 + 20192) = Pool2;
  v2 = Pool2;
  if ( Pool2 )
  {
LABEL_24:
    if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
    {
      for ( i = 0; i < a2; ++i )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * i) )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8LL * i) = ExAllocatePool2(64LL, 48LL, 1701597257LL);
          v11 = *(KSPIN_LOCK **)(*(_QWORD *)(a1 + 20192) + 8LL * i);
          if ( !v11 )
          {
            if ( byte_1402339C3 >= 0 )
              return (unsigned int)-1073741670;
            v9 = L"loopback EC (IPNG)";
            goto LABEL_19;
          }
          KeInitializeSpinLock(v11);
          v11[1] = 0LL;
          v11[2] = (KSPIN_LOCK)(v11 + 1);
          CalloutStack = KeAllocateCalloutStack(0LL);
          v11[4] = CalloutStack;
          if ( !CalloutStack )
          {
            if ( byte_1402339C3 >= 0 )
              return (unsigned int)-1073741670;
            v9 = L"loopback callout stack (IPNG)";
            goto LABEL_19;
          }
          v11[5] = a1;
        }
      }
    }
  }
  else
  {
    if ( byte_1402339C3 < 0 )
    {
      v9 = L"loopback EC array (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v2, v9);
    }
    return (unsigned int)-1073741670;
  }
  return v3;
}
