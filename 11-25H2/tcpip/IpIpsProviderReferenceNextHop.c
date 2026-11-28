/*
 * XREFs of IpIpsProviderReferenceNextHop @ 0x1400437B0
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x140043BA0 (IpIpsAcquireClientRundownProtection.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     WPP_SF_S @ 0x14012DE44 (WPP_SF_S.c)
 */

char __fastcall IpIpsProviderReferenceNextHop(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)IpIpsAcquireClientRundownProtection() )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1LL);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      IppReferenceNeighborEx(a2, 1LL);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 3), 69LL, &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids, a1 + 28);
    }
    return 0;
  }
}
