/*
 * XREFs of IPsecVerifyFragment @ 0x140188448
 * Callers:
 *     IppAddFragmentToGroup @ 0x1400EF460 (IppAddFragmentToGroup.c)
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     IPsecGetEffectiveSaFromContext @ 0x140187E84 (IPsecGetEffectiveSaFromContext.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPsecVerifyFragment(void **a1, __int64 a2, int a3, unsigned int *a4, unsigned int *a5)
{
  void *v5; // rsi
  __int64 v6; // rbx
  __int64 SecurityContext; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 EffectiveSaFromContext; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  bool v19; // zf
  int v20; // r8d
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  int v24[16]; // [rsp+40h] [rbp-58h] BYREF

  v5 = *a1;
  v6 = 0LL;
  if ( *a1 == &gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(a2);
    *a1 = (void *)SecurityContext;
    if ( !SecurityContext )
      goto LABEL_18;
    v12 = IpSecSetSecurityContext(a2, 0LL);
    goto LABEL_17;
  }
  v13 = IpSecGetSecurityContext(a2);
  if ( v5 )
  {
    if ( v13 )
    {
      IPsecGetEffectiveSaFromContext((__int64)v5);
      EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v15);
      if ( v17 && EffectiveSaFromContext )
      {
        v14 = *(_QWORD *)(v17 + 320);
        if ( v14 && (v18 = *(_QWORD *)(EffectiveSaFromContext + 320)) != 0 )
          v19 = v14 == v18;
        else
          v19 = v17 == EffectiveSaFromContext;
        if ( v19 )
          goto LABEL_18;
      }
      v20 = -1070202877;
      goto LABEL_16;
    }
  }
  else if ( !v13 )
  {
    goto LABEL_18;
  }
  v20 = -1070202873;
LABEL_16:
  v12 = WfpReportSysErrorAsNtStatus(v14, (int)"IPsecVerifyFragment", v20);
LABEL_17:
  v6 = v12;
LABEL_18:
  if ( v6 )
  {
    memset(v24, 0, sizeof(v24));
    if ( a3 )
    {
      v21 = *(_OWORD *)a4;
      v24[0] = 6;
      v22 = *(_OWORD *)a5;
      *(_OWORD *)&v24[1] = v21;
      *(_OWORD *)&v24[5] = v22;
    }
    else
    {
      v24[1] = _byteswap_ulong(*a4);
      v24[0] = 4;
      v24[2] = _byteswap_ulong(*a5);
    }
    IPSecFireDiagEvent(v24, 0LL, 0LL, 1, 0, v6, a2);
  }
  return (unsigned int)v6;
}
