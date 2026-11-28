/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100
 * Callers:
 *     IPSecReceiveOffload @ 0x14026E5AC (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1402662D4 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecClearSaOffload @ 0x14026D8BC (IPSecClearSaOffload.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  bool v5; // zf
  __int64 AssociatedOutboundSa; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int16 result; // ax
  struct _LOCK_STATE_EX v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v5 = (*(_BYTE *)(a1 + 152) & 1) == 0;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  if ( !v5 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v14);
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a2);
    v15 = AssociatedOutboundSa;
    v11 = AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(v10, AssociatedOutboundSa);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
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
