/*
 * XREFs of IppInsertIpsClientToServiceChain
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IppInitializeIpsServiceChain
 *     IppUpdateIpsServiceChainsForClient
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_SD
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // r8
  __int64 *i; // rbx
  _DWORD *Pool2; // rax
  __int64 v11; // r8
  __int64 **v12; // rcx
  unsigned int v13; // edi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v16; // dx
  __int64 v17; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+28h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    v18 = *(_DWORD *)(a1 + 8);
    WPP_SF_SD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (const wchar_t *)(a3 + 28),
      v18);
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
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
          {
            v19 = -1073740008;
            LODWORD(v17) = a4;
            WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x14u, v8, (const wchar_t *)(i[2] + 28), v17, v19);
          }
LABEL_33:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          if ( a5 )
          {
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          }
          return v13;
        }
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pSPI');
      if ( !Pool2 )
      {
        v13 = -1073741670;
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"IPS service chain node (IPNG)");
        }
        goto LABEL_33;
      }
      Pool2[8] = a4;
      *((_QWORD *)Pool2 + 2) = a3;
      *((_QWORD *)Pool2 + 3) = a5;
      v12 = (__int64 **)i[1];
      if ( *v12 != i )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Pool2 = i;
      v13 = 0;
      *((_QWORD *)Pool2 + 1) = v12;
      *v12 = (__int64 *)Pool2;
      i[1] = (__int64)Pool2;
    }
    else
    {
      v13 = -1073741661;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      v16 = 18;
LABEL_28:
      LODWORD(v17) = -1073741661;
      WPP_SF_Sd(v14->Logger, v16, 3221225635LL, (const wchar_t *)(a3 + 28), v17);
    }
  }
  return v13;
}
