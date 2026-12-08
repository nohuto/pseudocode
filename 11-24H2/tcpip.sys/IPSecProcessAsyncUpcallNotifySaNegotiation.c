/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecCopyIPsecIdInternalToPublic
 *     IPSecDeleteInboundSa
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecIsSaSiteToSiteTunnelMode
 *     memcmp
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpFreeToNPagedLookAsideList
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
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
  unsigned __int32 v14; // edx
  __int64 v15; // [rsp+28h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _LOCK_STATE_EX v18; // [rsp+68h] [rbp-A0h] BYREF
  int v19; // [rsp+6Ch] [rbp-9Ch] BYREF
  volatile signed __int32 *v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v22; // [rsp+80h] [rbp-88h] BYREF
  __int128 v23; // [rsp+88h] [rbp-80h]
  _OWORD v24[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v25[10]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v27; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v28[96]; // [rsp+168h] [rbp+60h] BYREF

  memset(v25, 0, sizeof(v25));
  v21 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  v19 = 0;
  memset(v24, 0, sizeof(v24));
  memset(Buf1, 0, sizeof(Buf1));
  v2 = *a1;
  v20 = (volatile signed __int32 *)v2;
  v22 = a1;
  v25[0] = *(_QWORD *)(v2 + 296);
  LODWORD(v25[1]) = *(_DWORD *)(v2 + 120);
  if ( *(_DWORD *)(v2 + 120) == 4 )
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v2, (__int64)v25);
  }
  else
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v2, (__int64)v25);
  }
  v3 = v20;
  HIDWORD(v23) = 0;
  *(_QWORD *)&v23 = *((_QWORD *)v20 + 38);
  DWORD2(v23) = *((_DWORD *)v20 + 54);
  v27 = v23;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v20 + 28, (__int64)v28, (__int64)v24, &v19);
  v4 = v24;
  if ( !v19 )
  {
    v4 = 0LL;
  }
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IPSecIsSaSiteToSiteTunnelMode((__int64)v3);
  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode(v5);
  v11 = v9 | 0x4000;
  if ( !IsSaPointToSiteTunnelMode )
  {
    v11 = v9;
  }
  LODWORD(v17) = *((_DWORD *)v3 + 92);
  LODWORD(v16) = v11;
  LODWORD(v15) = *((_DWORD *)a1 + 2);
  v12 = IPsecDriverInitiateAcquire(
          (__int64)engineHandle,
          (__int64)v25,
          v10,
          *((unsigned int *)v3 + 54),
          v15,
          (__int64)v4,
          (__int64)&v27,
          v16,
          v8,
          v7,
          v17,
          (__int64)&v21);
  if ( v12 )
  {
    if ( WfpReportSysErrorAsNtStatus(v13, "IPsecDriverInitiateAcquire", v12) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v18);
      IPSecDeleteInboundSa((__int64 *)&v20, v14);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v18);
    }
  }
  else
  {
    *((_QWORD *)v20 + 36) = v21;
  }
  IPSecDeRefSa(5LL, &v20);
  WfpFreeToNPagedLookAsideList(&stru_14022DC00, (PVOID *)&v22);
  IPSecDerefOutstandingUpcall();
}
