/*
 * XREFs of TcpTryToEnterBHMode @ 0x1400E6630
 * Callers:
 *     TcpCheckBHMode @ 0x1400E64FC (TcpCheckBHMode.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     InetInitializeSessionInformationAf @ 0x14008F620 (InetInitializeSessionInformationAf.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6DE0 (IpNlpQuerySessionInfo.c)
 *     TcpRecomputeMss @ 0x1400E7000 (TcpRecomputeMss.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E74A8 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // r12
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64); // rax
  int PathInformation; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64, __int64); // rax
  int v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *); // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64); // rax
  int v28; // eax
  int v29; // ecx
  char v30; // al
  int v31; // ecx
  __int64 v32; // rdx
  PDEVICE_OBJECT v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // [rsp+28h] [rbp-E0h]
  int v37; // [rsp+30h] [rbp-D8h]
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h]
  volatile signed __int64 **v41; // [rsp+60h] [rbp-A8h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-98h]
  __int64 *v44; // [rsp+78h] [rbp-90h]
  __int64 v45; // [rsp+80h] [rbp-88h]
  __int64 v46[20]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int64 *v47[18]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v48; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v49; // [rsp+1C0h] [rbp+B8h]
  volatile signed __int64 **v50; // [rsp+1C8h] [rbp+C0h]
  __int64 v51; // [rsp+1D0h] [rbp+C8h]

  LODWORD(v38) = 0;
  memset(v47, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136)) < 8 )
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || byte_1402339C1 >= 0 )
      goto LABEL_5;
    v10 = L"not enough data unacked";
    goto LABEL_19;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 752) == *(_BYTE *)(v4 + 163) )
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || byte_1402339C1 >= 0 )
      goto LABEL_5;
    v10 = L"max data retransmission exceeded";
    goto LABEL_19;
  }
  v48 = *(_QWORD *)(a1 + 32);
  v50 = v47;
  v49 = *(_QWORD *)(a1 + 912);
  v5 = *(_QWORD *)(v4 + 48);
  v51 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64))(v5 + 80);
  if ( v6 == IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation((__int64)&v48);
  else
    PathInformation = v6((__int64)&v48);
  v9 = (unsigned int)PathInformation;
  if ( PathInformation >= 0 )
  {
    if ( v47[14] == *(volatile signed __int64 **)(a1 + 920) )
    {
      if ( BYTE4(v47[13]) == 1 )
      {
        if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || byte_1402339C1 >= 0 )
          goto LABEL_5;
        v10 = L"FULL ack received on TCB";
        goto LABEL_19;
      }
      v11 = *(_QWORD *)(a1 + 24);
      if ( *(_WORD *)(v11 + 24) == 2 )
      {
        if ( !*(_QWORD *)(a1 + 912) )
        {
          v35 = InetInitializeSessionInformationAf(v11, (__int64 *)(a1 + 912));
          v9 = (unsigned int)v35;
          if ( v35 < 0 )
          {
            v33 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v34 = 11LL;
              goto LABEL_80;
            }
            goto LABEL_5;
          }
        }
        v12 = *(_QWORD *)(a1 + 24);
        v41 = 0LL;
        v45 = 4LL;
        v43 = 0xE00000000LL;
        v39 = *(_QWORD *)(v12 + 40);
        v42 = *(_QWORD *)(a1 + 912);
        v40 = **(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL);
        v44 = &v38;
        v13 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(*(_QWORD *)(v12 + 48) + 248LL);
        if ( (char *)v13 == (char *)IpNlpQuerySessionInfo )
          v14 = IpNlpQuerySessionInfo(&v39);
        else
          v14 = v13(&v39, v12, v8, v9);
        if ( v14 < 0 || !(_DWORD)v38 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
              v14,
              v38);
          }
          goto LABEL_5;
        }
        v15 = *(__int64 **)(a1 + 32);
        v16 = *(_QWORD *)(a1 + 904);
        v17 = *(_QWORD *)(a1 + 912);
        v18 = *(_QWORD *)(a1 + 24);
        LODWORD(v38) = 0;
        v19 = *v15;
        memset(v46, 0, 0x98uLL);
        v20 = *(__int64 **)(v19 + 8);
        v46[0] = *(_QWORD *)(v18 + 40);
        v46[6] = v17;
        v46[2] = *v20;
        v46[13] = 0LL;
        v46[12] = 0LL;
        LODWORD(v46[3]) = *(_DWORD *)v46[2];
        v46[7] = 0xE00000000LL;
        v46[4] = (unsigned __int64)v20 & -(__int64)(v19 != 0);
        v46[8] = (__int64)&v38;
        v21 = *(_QWORD *)(v18 + 48);
        LODWORD(v46[9]) = 4;
        v46[10] = 0LL;
        LODWORD(v46[11]) = 0;
        v46[15] = v16;
        v46[1] = 0LL;
        v22 = *(__int64 (__fastcall **)(__int64 *))(v21 + 256);
        if ( v22 == IpNlpSetSessionInfo )
          v23 = IpNlpSetSessionInfo(v46);
        else
          v23 = v22(v46);
        v9 = (unsigned int)v23;
        if ( v23 < 0 )
        {
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v34 = 13LL;
            goto LABEL_80;
          }
          goto LABEL_5;
        }
        v39 = *(_QWORD *)(a1 + 32);
        v41 = v47;
        v40 = *(_QWORD *)(a1 + 912);
        v26 = *(_QWORD *)(a1 + 24);
        v42 = 0LL;
        v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v26 + 48) + 80LL);
        if ( v27 == IpNlpQueryPathInformation )
          v28 = IpNlpQueryPathInformation((__int64)&v39);
        else
          v28 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v27)(&v39, v24, v25, v9);
        v29 = v28;
        v30 = BYTE1(v47[15]);
        if ( v29 < 0 )
          v30 = 1;
        BYTE1(v47[15]) = v30;
        if ( v30 || (v31 = 0, !(_DWORD)v38) )
          v31 = 0x4000;
        *(_DWORD *)(a1 + 808) = v31 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
      }
      v32 = LODWORD(v47[3]);
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 176);
      TcpRecomputeMss(a1, v32);
      *(_DWORD *)(a1 + 124) |= 0x200u;
      ++*(_BYTE *)(a1 + 181);
      --*(_BYTE *)(a1 + 752);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_1402339C1 < 0 )
      {
        v49 = 0LL;
        v37 = *(_DWORD *)(a1 + 192);
        v36 = *(_DWORD *)(a1 + 176);
        v48 = a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v48,
          a1,
          v36,
          v37,
          (__int64)&cchOriginalDestLength);
      }
      v2 = 1;
      goto LABEL_5;
    }
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || byte_1402339C1 >= 0 )
      goto LABEL_5;
    v10 = L"next hop change on TCB";
LABEL_19:
    v48 = a1;
    v49 = 0LL;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v48,
      a1,
      0,
      0,
      (__int64)v10);
    goto LABEL_5;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v34 = 10LL;
LABEL_80:
    WPP_SF_d(*((_QWORD *)v33 + 3), v34, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v9);
  }
LABEL_5:
  if ( v47[14] )
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), v47[14]);
  return v2;
}
