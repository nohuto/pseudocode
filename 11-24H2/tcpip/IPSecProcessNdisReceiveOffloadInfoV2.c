/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614
 * Callers:
 *     IPSecReceiveOffload @ 0x14026E5AC (IPSecReceiveOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C6E4 (IPsecFindAndDeleteSaFromSaList.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1402662D4 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecClearSaOffload @ 0x14026D8BC (IPSecClearSaOffload.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 AssociatedOutboundSa; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  __int64 result; // rax
  bool v15; // zf
  struct _LOCK_STATE_EX v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v16);
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a2);
    v17 = AssociatedOutboundSa;
    v10 = AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(v9, AssociatedOutboundSa);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
      IPsecFindAndDeleteSaFromSaList(a2, v11);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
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
