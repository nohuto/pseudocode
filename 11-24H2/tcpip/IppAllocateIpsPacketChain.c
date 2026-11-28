/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1400E92B0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1400E9010 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1400E91A0 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1401820B0 (IpIpsProviderInjectPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  __int64 v1; // r8
  int v3; // ecx
  unsigned __int16 v4; // cx
  char *Pool2; // rdi
  __int64 v7; // r8
  void *v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rdx
  char *v11; // rax
  unsigned int v12; // eax

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = *(unsigned __int16 *)(a1 + 36);
  if ( v3 != (_DWORD)v1 - 1 )
  {
LABEL_2:
    v4 = v3 + 1;
    *(_WORD *)(a1 + 36) = v4;
    return *(_QWORD *)(a1 + 24) + 56LL * v4;
  }
  if ( (unsigned __int16)v1 <= 0xFF7Fu )
  {
    Pool2 = (char *)ExAllocatePool2(66LL, 56 * (v1 + 128), 1884508233LL);
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a1 + 24), 56LL * *(unsigned __int16 *)(a1 + 38));
      v8 = *(void **)(a1 + 24);
      if ( v8 != (void *)(a1 + 48) )
        ExFreePoolWithTag(v8, 0);
      v9 = 0;
      do
      {
        v10 = 56LL * v9;
        v11 = &Pool2[v10 + 8];
        if ( !*(_QWORD *)v11 )
          *(_QWORD *)&Pool2[v10 + 16] = v11;
        v12 = *(unsigned __int16 *)(a1 + 36);
        ++v9;
      }
      while ( v9 <= v12 );
      *(_WORD *)(a1 + 38) += 128;
      LOWORD(v3) = v12;
      *(_QWORD *)(a1 + 24) = Pool2;
      goto LABEL_2;
    }
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"IPS packet chain (IPNG)");
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      29LL,
      &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (unsigned int)v1);
  }
  return 0LL;
}
