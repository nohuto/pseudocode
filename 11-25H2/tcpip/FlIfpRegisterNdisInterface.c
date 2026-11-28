/*
 * XREFs of FlIfpRegisterNdisInterface @ 0x14019E678
 * Callers:
 *     FlIfCreateVirtualInterface @ 0x14019C9E0 (FlIfCreateVirtualInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlIfpRegisterNdisInterface(char *ProviderIfContext, _OWORD *a2)
{
  char *Memory; // rax
  __int64 v5; // r8
  char *v6; // rbx
  unsigned int v7; // edi

  Memory = (char *)FlpAllocateMemory(158LL);
  v6 = Memory;
  if ( Memory )
  {
    memset(Memory, 0, 0x60uLL);
    *(_DWORD *)v6 = 6291840;
    *((_DWORD *)v6 + 7) = 2;
    *((_DWORD *)v6 + 9) = 1;
    *(_DWORD *)(v6 + 42) = 9961478;
    *(_DWORD *)(v6 + 46) = 3670168;
    *((_DWORD *)v6 + 38) = 0;
    *((_WORD *)v6 + 78) = 0;
    *((_WORD *)v6 + 25) = 96;
    *((_OWORD *)v6 + 6) = *(_OWORD *)L"Microsoft Virtual Interface";
    *((_OWORD *)v6 + 7) = *(_OWORD *)L"t Virtual Interface";
    *((_OWORD *)v6 + 8) = *(_OWORD *)L"l Interface";
    *((_QWORD *)v6 + 18) = *(_QWORD *)L"ace";
    *(_OWORD *)(v6 + 52) = *(_OWORD *)(ProviderIfContext + 84);
    if ( a2 )
      *(_OWORD *)(v6 + 68) = *a2;
    *((_DWORD *)v6 + 22) = 0;
    *((_DWORD *)v6 + 23) = 14;
    v7 = NdisIfRegisterInterface(
           FlVirtualIfSet,
           *(NET_LUID *)(ProviderIfContext + 72),
           ProviderIfContext,
           (PNET_IF_INFORMATION)v6,
           (PNET_IFINDEX)ProviderIfContext + 20);
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v7 = -1073741670;
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"virtual interface info (FLNG)");
  }
  return v7;
}
