/*
 * XREFs of IPsecTransformClearTextPacket @ 0x140189250
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x14017B350 (IppTransformIPsecPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188C24 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x14027E308 (IPSecAcquireReadLockHashTable.c)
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
  __int64 v14; // rbx
  unsigned __int8 v15; // si
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  int inserted; // eax
  __int64 v29; // rax
  __int16 v31; // [rsp+58h] [rbp-B0h]
  __int16 v32; // [rsp+5Ch] [rbp-ACh] BYREF
  char v33; // [rsp+5Eh] [rbp-AAh]
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  _QWORD Entry[66]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v39[21]; // [rsp+298h] [rbp+190h] BYREF

  v37 = a10;
  v32 = 0;
  v33 = 0;
  v31 = a4;
  v36 = a7;
  memset(v39, 0, 0x148uLL);
  v35 = 0LL;
  memset(Entry, 0, 0x208uLL);
  v14 = 0LL;
  v34 = 0LL;
  v15 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v39[0]) = _byteswap_ulong(*a6);
    DWORD2(v39[0]) = _byteswap_ulong(*a7);
    LODWORD(v39[0]) = 4;
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v39[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v39 + 4) = v16;
    *(_OWORD *)((char *)&v39[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v39[3]) = a12;
  *((_QWORD *)&v39[2] + 1) = v18;
  BYTE8(v39[3]) = v31 != 2 ? 0x29 : 0;
  *(_QWORD *)&v39[4] = a13;
  if ( *(_QWORD *)a9 )
    v39[10] = *a9;
  IPSecAcquireReadLockHashTable(&v32);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v39, v19, &v35);
  v22 = v35;
  v23 = v20;
  if ( v35 )
    IPSecRefOffloadParams(v21, v35);
  IPSecReleaseWriteLockHashTable(&v32);
  if ( v23 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ff95db22753237d70a01ce38906b9d9b_Traceguids);
    }
    IPSecTraceFilter(v39, 4LL);
  }
  else
  {
    LODWORD(Entry[0]) |= 6u;
    Entry[11] = v22;
    v23 = IpSecSetSecurityContext(a1, (__int64)Entry);
    if ( !v23 )
    {
      v25 = v37;
      if ( v31 != 2 )
        v15 = 41;
      v26 = IppTransformIPsecPacket(a1, v24, v37, v22, (__int64)a6, (__int64)v36, a8 != 2 ? 0x29 : 0, v15, &v34);
      if ( v26 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v27, (int)"WFP_ERROR_NONE", v26);
        v14 = v34;
      }
      else
      {
        v14 = v34;
        v29 = WfpNblInfoGet(v34);
        if ( v29 )
        {
          *(_QWORD *)(v29 + 32) = v14;
          IpSecSetSecurityContext(v14, 0LL);
          WfpNblInfoCleanup(v14, 0LL);
        }
        *(_DWORD *)(v14 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, (_QWORD *)v14, v22, 0LL, 0LL, 0LL, v25);
      }
      LODWORD(v23) = inserted;
    }
  }
  if ( Entry[11] )
    IPSecDestroyOutboundSessionContextEx(Entry);
  if ( v14 )
  {
    NetioDereferenceNetBufferList(v14, 0LL);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v23;
}
