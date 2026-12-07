/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1
 * Callers:
 *     IPSecReceiveOffload
 * Callees:
 *     IPSecClearSaOffload
 *     IPSecDeRefSa
 *     IPSecGetAssociatedOutboundSa
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  bool v5; // zf
  volatile signed __int32 *AssociatedOutboundSa; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int16 result; // ax
  _LOCK_STATE_EX v14; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+18h] BYREF

  v5 = (*(_BYTE *)(a1 + 152) & 1) == 0;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  if ( !v5 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v14);
    AssociatedOutboundSa = (volatile signed __int32 *)IPSecGetAssociatedOutboundSa(a2);
    v15 = AssociatedOutboundSa;
    v11 = (__int64)AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(v10, AssociatedOutboundSa);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_612eec678d7931f599ff2dd44b2f21d9_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v11 + 216));
      }
      IPSecClearSaOffload(v11, 0);
      IPSecDeRefSa(v12, &v15);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_612eec678d7931f599ff2dd44b2f21d9_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
    }
    IPSecClearSaOffload(a2, 0);
  }
  result = (*(_WORD *)(a1 + 152) >> 1) & 1;
  *a3 = result;
  if ( result )
  {
    result = *(_WORD *)(a1 + 154);
    *a4 = result;
  }
  return result;
}
