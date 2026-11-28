/*
 * XREFs of IppRemoveIpsClientFromServiceChain @ 0x14009D6B8
 * Callers:
 *     IppCleanupIpsServiceChain @ 0x14009BB10 (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401818C0 (IpIpsProviderDetachFromInterface.c)
 * Callees:
 *     IppFindIpsClientInServiceChain @ 0x14009F094 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x140183134 (WPP_SF_SD_ea_140183134.c)
 */

void __fastcall IppRemoveIpsClientFromServiceChain(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *IpsClientInServiceChain; // rbx
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax

  IpsClientInServiceChain = a4;
  v5 = a1;
  if ( a4 || (IpsClientInServiceChain = (_QWORD *)IppFindIpsClientInServiceChain(a2, a3)) != 0LL )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        IpsClientInServiceChain[2] + 28,
        *(_DWORD *)(v5 + 8));
    }
    if ( IpsClientInServiceChain[3] )
    {
      v6 = IpsClientInServiceChain[2];
      IpsClientInServiceChain[3] = 0LL;
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 72), 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(IpsClientInServiceChain[2] + 72LL), 1u);
    v7 = *IpsClientInServiceChain;
    if ( *(_QWORD **)(*IpsClientInServiceChain + 8LL) != IpsClientInServiceChain
      || (v8 = (_QWORD *)IpsClientInServiceChain[1], (_QWORD *)*v8 != IpsClientInServiceChain) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    ExFreePoolWithTag(IpsClientInServiceChain, 0x70535049u);
  }
}
