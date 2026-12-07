/*
 * XREFs of IppAllocateIpsPacketChain
 * Callers:
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderInjectPackets
 *     IpIpsProviderL2ForwardPackets
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     WPP_SF_d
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
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 56 * (v1 + 128), 'pSPI');
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a1 + 24), 56LL * *(unsigned __int16 *)(a1 + 38));
      v8 = *(void **)(a1 + 24);
      if ( v8 != (void *)(a1 + 48) )
      {
        ExFreePoolWithTag(v8, 0);
      }
      v9 = 0;
      do
      {
        v10 = 56LL * v9;
        v11 = &Pool2[v10 + 8];
        if ( !*(_QWORD *)v11 )
        {
          *(_QWORD *)&Pool2[v10 + 16] = v11;
        }
        v12 = *(unsigned __int16 *)(a1 + 36);
        ++v9;
      }
      while ( v9 <= v12 );
      *(_WORD *)(a1 + 38) += 128;
      LOWORD(v3) = v12;
      *(_QWORD *)(a1 + 24) = Pool2;
      goto LABEL_2;
    }
    if ( (unk_1402338A3 & 0x80) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPS packet chain (IPNG)");
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 2u
         && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids, v1);
  }
  return 0LL;
}
