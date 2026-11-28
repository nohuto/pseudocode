/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x140108000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x140137438 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x14013748C (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x140141E10 (IPSecIsSaPointToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x14027EE84 (IPsecCopyIPsecIdInternalToPublic.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rsi
  _OWORD *v4; // rdi
  __int64 v5; // rcx
  int IsSaPointToSiteTunnelMode; // eax
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // r10d
  __int64 v10; // r11
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp-98h] BYREF
  __int64 v17; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-88h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h]
  _OWORD v20[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v21[10]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v23; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v24[96]; // [rsp+168h] [rbp+60h] BYREF

  memset(v21, 0, sizeof(v21));
  v17 = 0LL;
  LOWORD(v15) = 0;
  BYTE2(v15) = 0;
  HIDWORD(v15) = 0;
  memset(v20, 0, sizeof(v20));
  memset(Buf1, 0, sizeof(Buf1));
  v2 = *a1;
  v16 = (volatile signed __int32 *)v2;
  v18 = a1;
  v21[0] = *(_QWORD *)(v2 + 296);
  LODWORD(v21[1]) = *(_DWORD *)(v2 + 120);
  if ( *(_DWORD *)(v2 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v2, (__int64)v21);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v2, (__int64)v21);
  v3 = v16;
  HIDWORD(v19) = 0;
  *(_QWORD *)&v19 = *((_QWORD *)v16 + 38);
  DWORD2(v19) = *((_DWORD *)v16 + 54);
  v23 = v19;
  IPsecCopyIPsecIdInternalToPublic(v16 + 56, v24, v20, (char *)&v15 + 4);
  v4 = v20;
  if ( !HIDWORD(v15) )
    v4 = 0LL;
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v3);
  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode(v5);
  v11 = v9 | 0x4000;
  if ( !IsSaPointToSiteTunnelMode )
    v11 = v9;
  v12 = IPsecDriverInitiateAcquire(
          engineHandle,
          v21,
          v10,
          *((unsigned int *)v3 + 54),
          *((_DWORD *)a1 + 2),
          v4,
          &v23,
          v11,
          v8,
          v7,
          *((_DWORD *)v3 + 92),
          &v17,
          v15);
  if ( v12 )
  {
    if ( WfpReportSysErrorAsNtStatus(v13, (int)"IPsecDriverInitiateAcquire", v12) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v15);
      IPSecDeleteInboundSa((__int64 *)&v16);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v15);
    }
  }
  else
  {
    *((_QWORD *)v16 + 36) = v17;
  }
  IPSecDeRefSa(5LL, &v16);
  WfpFreeToNPagedLookAsideList(&stru_14022DB40, (PVOID *)&v18);
  return IPSecDerefOutstandingUpcall();
}
