/*
 * XREFs of WfpFindPeerNameFromCache @ 0x14003DE70
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x14003DF8C (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x140161958 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAleIsEquivilentUser @ 0x140161B54 (WfpAleIsEquivilentUser.c)
 */

__int64 __fastcall WfpFindPeerNameFromCache(__int64 a1, __int16 a2, unsigned int *a3, __int64 a4)
{
  __int64 PeerNameFromFilter; // rbx
  unsigned __int16 v8; // di
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int NextFilter; // edi
  __int64 v14; // rsi
  __int64 v15; // [rsp+28h] [rbp-29h] BYREF
  __int64 v16; // [rsp+30h] [rbp-21h] BYREF
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  __int128 v18; // [rsp+40h] [rbp-11h] BYREF
  __int128 *v19; // [rsp+50h] [rbp-1h]
  int v20; // [rsp+58h] [rbp+7h]
  __int16 v21; // [rsp+5Ch] [rbp+Bh]
  __int128 v22; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v23; // [rsp+70h] [rbp+1Fh]
  __int128 v24; // [rsp+80h] [rbp+2Fh]
  int v25; // [rsp+C0h] [rbp+6Fh] BYREF

  PeerNameFromFilter = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a2 == 48 )
  {
    v8 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_3;
    LODWORD(v23) = _byteswap_ulong(*a3);
    v10 = 3;
  }
  else
  {
    v8 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_3;
    *(_QWORD *)&v23 = a3;
    v10 = 11;
  }
  DWORD2(v22) = v10;
  LOWORD(v22) = 2;
  DWORD1(v22) = 0;
  v19 = &v22;
  *(_QWORD *)((char *)&v18 + 4) = 0x200000001LL;
  v20 = -1;
  LOWORD(v18) = v8;
  HIDWORD(v18) = 1;
  v11 = KfdEnumLayer(v8, &v18, &v17, &v25);
  NextFilter = v11;
  if ( v11 )
  {
    PeerNameFromFilter = WfpReportSysErrorAsNtStatus(v12, (int)"KfdEnumLayer", v11);
    goto LABEL_10;
  }
  if ( v25 )
  {
    v14 = *(_QWORD *)(a1 + 488);
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v17, &v15, &v16);
      if ( NextFilter < 0 )
        break;
      if ( (unsigned int)WfpAleIsEquivilentUser(**(PSID **)(*(_QWORD *)(v14 + 224) + 8LL)) )
      {
        PeerNameFromFilter = WfpAleExtractPeerNameFromFilter(v15, a4);
        KfdDerefFilterContext(v16);
        goto LABEL_3;
      }
      KfdDerefFilterContext(v16);
    }
LABEL_10:
    if ( NextFilter == -2147483622 )
      goto LABEL_5;
  }
LABEL_3:
  if ( v17 )
    KfdFreeEnumHandle();
LABEL_5:
  if ( PeerNameFromFilter )
    WfpReportError(PeerNameFromFilter, "WfpFindPeerNameFromCache");
  return PeerNameFromFilter;
}
