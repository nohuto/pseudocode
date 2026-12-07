/*
 * XREFs of IpIpsProviderReleasePackets
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_S(
                                         WPP_GLOBAL_Control->Logger,
                                         0x39u,
                                         (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
                                         (const wchar_t *)(a1 + 28));
  }
  return result;
}
