/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x14009EBEC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x14009B4A8 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140181630 (IpIpsProviderAttachToInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IpIpsAcquireClientRundownProtection @ 0x140043BA0 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_SD @ 0x140183134 (WPP_SF_SD_ea_140183134.c)
 *     WPP_SF_SDd @ 0x140183308 (WPP_SF_SDd_ea_140183308.c)
 *     WPP_SF_Sd @ 0x1401834FC (WPP_SF_Sd_ea_1401834FC.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v8; // r8d
  __int64 *i; // rbx
  __int64 Pool2; // rax
  __int64 v11; // r8
  __int64 *v12; // rcx
  unsigned int v13; // edi
  PDEVICE_OBJECT v14; // rcx
  int v16; // edx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      a3 + 28,
      *(_DWORD *)(a1 + 8));
  }
  if ( IpIpsAcquireClientRundownProtection(a3) )
  {
    if ( !a5 || IpIpsAcquireClientRundownProtection(a3) )
    {
      for ( i = (__int64 *)*a2; i != a2 && *((_DWORD *)i + 8) <= a4; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 8) == a4 )
        {
          v13 = -1073740008;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 20, v8, i[2] + 28, a4, 24);
          }
LABEL_33:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          if ( a5 )
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          return v13;
        }
      }
      Pool2 = ExAllocatePool2(64LL, 40LL, 1884508233LL);
      if ( !Pool2 )
      {
        v13 = -1073741670;
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v11,
            L"IPS service chain node (IPNG)");
        goto LABEL_33;
      }
      *(_DWORD *)(Pool2 + 32) = a4;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_QWORD *)(Pool2 + 24) = a5;
      v12 = (__int64 *)i[1];
      if ( (__int64 *)*v12 != i )
        __fastfail(3u);
      *(_QWORD *)Pool2 = i;
      v13 = 0;
      *(_QWORD *)(Pool2 + 8) = v12;
      *v12 = Pool2;
      i[1] = Pool2;
    }
    else
    {
      v13 = -1073741661;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        v16 = 19;
        goto LABEL_28;
      }
    }
  }
  else
  {
    v13 = -1073741661;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v16 = 18;
LABEL_28:
      WPP_SF_Sd(*((_QWORD *)v14 + 3), v16, -1073741661, a3 + 28, 163);
    }
  }
  return v13;
}
