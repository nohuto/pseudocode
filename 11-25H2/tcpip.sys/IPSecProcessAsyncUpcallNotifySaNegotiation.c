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
  unsigned int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  int IsSaPointToSiteTunnelMode; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // r11
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int32 v17; // edx
  __int64 v18; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+58h] [rbp-B0h]
  _LOCK_STATE_EX v21; // [rsp+68h] [rbp-A0h] BYREF
  int v22; // [rsp+6Ch] [rbp-9Ch] BYREF
  volatile signed __int32 *v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v25; // [rsp+80h] [rbp-88h] BYREF
  __int128 v26; // [rsp+88h] [rbp-80h]
  _OWORD v27[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v28[10]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v30; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v31[96]; // [rsp+168h] [rbp+60h] BYREF

  memset(v28, 0, sizeof(v28));
  v24 = 0LL;
  *(_WORD *)&v21.OldIrql = 0;
  v21.Flags = 0;
  v22 = 0;
  memset(v27, 0, sizeof(v27));
  memset(Buf1, 0, sizeof(Buf1));
  v2 = *a1;
  v23 = (volatile signed __int32 *)v2;
  v25 = a1;
  v28[0] = *(_QWORD *)(v2 + 296);
  LODWORD(v28[1]) = *(_DWORD *)(v2 + 120);
  if ( *(_DWORD *)(v2 + 120) == 4 )
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v2, (__int64)v28);
  }
  else
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v2, (__int64)v28);
  }
  v3 = v23;
  HIDWORD(v26) = 0;
  *(_QWORD *)&v26 = *((_QWORD *)v23 + 38);
  DWORD2(v26) = *((_DWORD *)v23 + 54);
  v30 = v26;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v23 + 28, (__int64)v31, (__int64)v27, &v22);
  v4 = v27;
  if ( !v22 )
  {
    v4 = 0LL;
  }
  memcmp(Buf1, a1 + 2, 0x40uLL);
  v5 = (*((_DWORD *)v3 + 126) >> 15) & 1;
  v6 = v5 | 2;
  if ( (v3[126] & 0x20000) == 0 )
  {
    v6 = v5;
  }
  v7 = (unsigned int)v6 | 0x40;
  if ( (v3[127] & 1) == 0 )
  {
    v7 = (unsigned int)v6;
  }
  IPSecIsSaSiteToSiteTunnelMode((__int64)v3, v6, v7);
  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode(v8);
  v14 = v12 | 0x4000;
  if ( !IsSaPointToSiteTunnelMode )
  {
    v14 = v12;
  }
  LODWORD(v20) = *((_DWORD *)v3 + 92);
  LODWORD(v19) = v14;
  LODWORD(v18) = *((_DWORD *)a1 + 2);
  v15 = IPsecDriverInitiateAcquire(
          (__int64)engineHandle,
          (__int64)v28,
          v13,
          *((unsigned int *)v3 + 54),
          v18,
          (__int64)v4,
          (__int64)&v30,
          v19,
          v11,
          v10,
          v20,
          (__int64)&v24);
  if ( v15 )
  {
    if ( WfpReportSysErrorAsNtStatus(v16, "IPsecDriverInitiateAcquire", v15) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v21);
      IPSecDeleteInboundSa((__int64 *)&v23, v17);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v21);
    }
  }
  else
  {
    *((_QWORD *)v23 + 36) = v24;
  }
  IPSecDeRefSa(5LL, &v23);
  WfpFreeToNPagedLookAsideList(&stru_14022DB40, (PVOID *)&v25);
  IPSecDerefOutstandingUpcall();
}
