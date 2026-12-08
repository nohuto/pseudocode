/*
 * XREFs of IPsecTransformClearTextPacket
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppTransformIPsecPacket
 *     IPSecAcquireReadLockHashTable
 *     IPSecDestroyOutboundSessionContextEx
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IpSecSetSecurityContext
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        unsigned __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  _NET_BUFFER_LIST *v14; // rbx
  unsigned __int8 v15; // si
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  volatile signed __int32 *v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  int inserted; // eax
  __int64 v29; // rax
  __int16 v31; // [rsp+58h] [rbp-B0h]
  _LOCK_STATE_EX v32; // [rsp+5Ch] [rbp-ACh] BYREF
  _NET_BUFFER_LIST *v33; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v34; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h]
  _QWORD Entry[66]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v38[21]; // [rsp+298h] [rbp+190h] BYREF

  v36 = a10;
  *(_WORD *)&v32.OldIrql = 0;
  v32.Flags = 0;
  v31 = a4;
  v35 = a7;
  memset(v38, 0, 0x148uLL);
  v34 = 0LL;
  memset(Entry, 0, 0x208uLL);
  v14 = 0LL;
  v33 = 0LL;
  v15 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v38[0]) = _byteswap_ulong(*a6);
    DWORD2(v38[0]) = _byteswap_ulong(*a7);
    LODWORD(v38[0]) = 4;
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v38[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v38 + 4) = v16;
    *(_OWORD *)((char *)&v38[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v38[3]) = a12;
  *((_QWORD *)&v38[2] + 1) = v18;
  BYTE8(v38[3]) = v31 != 2 ? 0x29 : 0;
  *(_QWORD *)&v38[4] = a13;
  if ( *(_QWORD *)a9 )
  {
    v38[10] = *a9;
  }
  IPSecAcquireReadLockHashTable(&v32);
  v19 = IPSecLookupSaByIPAddresesAndFilter(v38, 1u, &v34);
  v21 = v34;
  v22 = v19;
  if ( v34 )
  {
    IPSecRefOffloadParams(v20, v34);
  }
  IPSecReleaseWriteLockHashTable(&v32);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ff95db22753237d70a01ce38906b9d9b_Traceguids);
    }
    IPSecTraceFilter(v38, 4u);
  }
  else
  {
    LODWORD(Entry[0]) |= 6u;
    Entry[11] = v21;
    v23 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, (__int64)Entry);
    LODWORD(v22) = v23;
    if ( !v23 )
    {
      v25 = v36;
      if ( v31 != 2 )
      {
        v15 = 41;
      }
      v26 = IppTransformIPsecPacket(
              a1,
              v24,
              v36,
              (__int64)v21,
              (__int64)a6,
              (__int64)v35,
              a8 != 2 ? 0x29 : 0,
              v15,
              (__int64 *)&v33);
      if ( v26 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v27, "WFP_ERROR_NONE", v26);
        v14 = v33;
      }
      else
      {
        v14 = v33;
        v29 = WfpNblInfoGet(v33);
        if ( v29 )
        {
          *(_QWORD *)(v29 + 32) = v14;
          IpSecSetSecurityContext(v14, 0LL);
          WfpNblInfoCleanup((__int64)v14, 0LL);
        }
        v14->Status = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, v14, (__int64)v21, 0LL, 0LL, 0LL, v25);
      }
      LODWORD(v22) = inserted;
    }
  }
  if ( Entry[11] )
  {
    IPSecDestroyOutboundSessionContextEx((char *)Entry, 0);
  }
  if ( v14 )
  {
    NetioDereferenceNetBufferList((__int64)v14, 0LL);
  }
  else
  {
    IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v22;
}
