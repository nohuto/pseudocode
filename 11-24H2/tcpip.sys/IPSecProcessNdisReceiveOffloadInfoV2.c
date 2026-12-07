/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2
 * Callers:
 *     IPSecReceiveOffload
 * Callees:
 *     IPSecClearSaOffload
 *     IPSecDeRefSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecGetAssociatedOutboundSa
 *     IpSecGetSecurityContext
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  volatile signed __int32 *AssociatedOutboundSa; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // edx
  __int64 v12; // rcx
  int v13; // ecx
  __int64 result; // rax
  bool v15; // zf
  _LOCK_STATE_EX v16; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v16);
    AssociatedOutboundSa = (volatile signed __int32 *)IPSecGetAssociatedOutboundSa(a2);
    v17 = AssociatedOutboundSa;
    v10 = (__int64)AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(v9, AssociatedOutboundSa);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
      IPsecFindAndDeleteSaFromSaList(a2, v11);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v10 + 216));
      }
      IPSecClearSaOffload(v10, 4);
      IPSecDeRefSa(v12, &v17);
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
          (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
    }
    IPSecClearSaOffload(a2, 4);
  }
  v13 = *(_DWORD *)(a1 + 152);
  result = (v13 & 2) != 0;
  *a3 = result;
  if ( (v13 & 2) != 0 )
  {
    v15 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    result = *(unsigned __int16 *)(a1 + 154);
    *a4 = result;
    if ( !v15 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
