/*
 * XREFs of TcpTryToEnterBHMode
 * Callers:
 *     TcpCheckBHMode
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     IpNlpQueryPathInformation
 *     IpNlpQuerySessionInfo
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqqz_EtwWriteTransfer
 *     memset
 *     TcpRecomputeMss
 *     WPP_SF_d
 *     WPP_SF_Dd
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
  __int64 (__fastcall *v13)(__int64); // rax
  int SessionInfo; // eax
  __int64 *v15; // rax
  __int64 *v16; // rsi
  __int64 *v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 **); // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64); // rax
  int v28; // eax
  int v29; // ecx
  char v30; // al
  int v31; // ecx
  unsigned int v32; // r8d
  unsigned int v33; // edx
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  unsigned __int16 v35; // dx
  int v36; // eax
  int v37; // [rsp+28h] [rbp-E0h]
  int v38; // [rsp+30h] [rbp-D8h]
  __int64 v39; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h]
  volatile signed __int64 **v42; // [rsp+60h] [rbp-A8h]
  __int64 v43; // [rsp+68h] [rbp-A0h]
  __int64 v44; // [rsp+70h] [rbp-98h]
  __int64 *v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-88h]
  __int64 *v47[20]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int64 *v48[18]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int128 v49; // [rsp+1B8h] [rbp+B0h] BYREF
  volatile signed __int64 **v50; // [rsp+1C8h] [rbp+C0h]
  __int64 v51; // [rsp+1D0h] [rbp+C8h]

  LODWORD(v39) = 0;
  memset(v48, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136)) < 8 )
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_1402339C1 >= 0 )
    {
      goto LABEL_5;
    }
    v10 = L"not enough data unacked";
    goto LABEL_19;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 752) == *(_BYTE *)(v4 + 163) )
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_1402339C1 >= 0 )
    {
      goto LABEL_5;
    }
    v10 = L"max data retransmission exceeded";
    goto LABEL_19;
  }
  *(_QWORD *)&v49 = *(_QWORD *)(a1 + 32);
  v50 = v48;
  *((_QWORD *)&v49 + 1) = *(_QWORD *)(a1 + 912);
  v5 = *(_QWORD *)(v4 + 48);
  v51 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64))(v5 + 80);
  if ( v6 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&v49);
  }
  else
  {
    PathInformation = v6((__int64)&v49);
  }
  v9 = (unsigned int)PathInformation;
  if ( PathInformation >= 0 )
  {
    if ( v48[14] == *(volatile signed __int64 **)(a1 + 920) )
    {
      if ( BYTE4(v48[13]) == 1 )
      {
        if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_1402339C1 >= 0 )
        {
          goto LABEL_5;
        }
        v10 = L"FULL ack received on TCB";
        goto LABEL_19;
      }
      v11 = *(_QWORD *)(a1 + 24);
      if ( *(_WORD *)(v11 + 24) == 2 )
      {
        if ( !*(_QWORD *)(a1 + 912) )
        {
          v36 = InetInitializeSessionInformationAf(v11, (_QWORD *)(a1 + 912));
          v9 = (unsigned int)v36;
          if ( v36 < 0 )
          {
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              v35 = 11;
              goto LABEL_80;
            }
            goto LABEL_5;
          }
        }
        v12 = *(_QWORD *)(a1 + 24);
        v42 = 0LL;
        v46 = 4LL;
        v44 = 0xE00000000LL;
        v40 = *(_QWORD *)(v12 + 40);
        v43 = *(_QWORD *)(a1 + 912);
        v41 = **(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL);
        v45 = &v39;
        v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v12 + 48) + 248LL);
        if ( v13 == IpNlpQuerySessionInfo )
        {
          SessionInfo = IpNlpQuerySessionInfo((__int64)&v40);
        }
        else
        {
          SessionInfo = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v13)(&v40, v12, v8, v9);
        }
        if ( SessionInfo < 0 || !(_DWORD)v39 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
              SessionInfo,
              v39);
          }
          goto LABEL_5;
        }
        v15 = *(__int64 **)(a1 + 32);
        v16 = *(__int64 **)(a1 + 904);
        v17 = *(__int64 **)(a1 + 912);
        v18 = *(_QWORD *)(a1 + 24);
        LODWORD(v39) = 0;
        v19 = *v15;
        memset(v47, 0, 0x98uLL);
        v20 = *(__int64 ***)(v19 + 8);
        v47[0] = *(__int64 **)(v18 + 40);
        v47[6] = v17;
        v47[2] = *v20;
        v47[13] = 0LL;
        v47[12] = 0LL;
        LODWORD(v47[3]) = *(_DWORD *)v47[2];
        v47[7] = (__int64 *)0xE00000000LL;
        v47[4] = (__int64 *)((unsigned __int64)v20 & -(__int64)(v19 != 0));
        v47[8] = &v39;
        v21 = *(_QWORD *)(v18 + 48);
        LODWORD(v47[9]) = 4;
        v47[10] = 0LL;
        LODWORD(v47[11]) = 0;
        v47[15] = v16;
        v47[1] = 0LL;
        v22 = *(__int64 (__fastcall **)(__int64 **))(v21 + 256);
        if ( v22 == IpNlpSetSessionInfo )
        {
          v23 = IpNlpSetSessionInfo(v47);
        }
        else
        {
          v23 = v22(v47);
        }
        v9 = (unsigned int)v23;
        if ( v23 < 0 )
        {
          v34 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            v35 = 13;
            goto LABEL_80;
          }
          goto LABEL_5;
        }
        v40 = *(_QWORD *)(a1 + 32);
        v42 = v48;
        v41 = *(_QWORD *)(a1 + 912);
        v26 = *(_QWORD *)(a1 + 24);
        v43 = 0LL;
        v27 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v26 + 48) + 80LL);
        if ( v27 == IpNlpQueryPathInformation )
        {
          v28 = IpNlpQueryPathInformation((__int64)&v40);
        }
        else
        {
          v28 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v27)(&v40, v24, v25, v9);
        }
        v29 = v28;
        v30 = BYTE1(v48[15]);
        if ( v29 < 0 )
        {
          v30 = 1;
        }
        BYTE1(v48[15]) = v30;
        if ( v30 || (v31 = 0, !(_DWORD)v39) )
        {
          v31 = 0x4000;
        }
        *(_DWORD *)(a1 + 808) = v31 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
      }
      v32 = v51;
      v33 = (unsigned int)v48[3];
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 176);
      TcpRecomputeMss(a1, v33, v32);
      *(_DWORD *)(a1 + 124) |= 0x200u;
      ++*(_BYTE *)(a1 + 181);
      --*(_BYTE *)(a1 + 752);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_1402339C1 < 0 )
      {
        v38 = *(_DWORD *)(a1 + 192);
        v37 = *(_DWORD *)(a1 + 176);
        v49 = (unsigned __int64)a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          (const GUID *)&v49,
          a1,
          v37,
          v38,
          &cchOriginalDestLength);
      }
      v2 = 1;
      goto LABEL_5;
    }
    if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || unk_1402339C1 >= 0 )
    {
      goto LABEL_5;
    }
    v10 = L"next hop change on TCB";
LABEL_19:
    v49 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_FAILED,
      (const GUID *)&v49,
      a1,
      0,
      0,
      v10);
    goto LABEL_5;
  }
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v35 = 10;
LABEL_80:
    WPP_SF_d(v34->Logger, v35, (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v9);
  }
LABEL_5:
  if ( v48[14] )
  {
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), v48[14]);
  }
  return v2;
}
