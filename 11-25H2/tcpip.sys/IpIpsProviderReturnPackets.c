/*
 * XREFs of IpIpsProviderReturnPackets
 * Callers:
 *     <none>
 * Callees:
 *     IppInjectIpsPackets
 *     WPP_SF_S
 */

void __fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8

  if ( *(_DWORD *)a2 == 1767067721 )
  {
    IppInjectIpsPackets(a1, a2, a3, 0, 0, 0LL);
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
    **(_QWORD **)(v4 + 16) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(v4 + 16) = *(_QWORD *)(a3 + 16);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x30u,
        (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
        (const wchar_t *)(a1 + 28));
    }
  }
}
