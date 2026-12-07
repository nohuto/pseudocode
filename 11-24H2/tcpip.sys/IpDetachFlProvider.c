/*
 * XREFs of IpDetachFlProvider
 * Callers:
 *     <none>
 * Callees:
 *     IpDisableFlProviderContext
 *     IppDetachFlProviderComplete
 *     WPP_SF_s
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 56);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x20u,
      (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
      *(const char **)(v1 + 8));
  }
  IpDisableFlProviderContext((__int64 *)a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
  {
    IppDetachFlProviderComplete(v1 + 19384, (__int64 *)a1);
  }
  return 259LL;
}
