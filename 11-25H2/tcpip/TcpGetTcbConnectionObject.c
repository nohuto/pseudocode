/*
 * XREFs of TcpGetTcbConnectionObject @ 0x140093DA0
 * Callers:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147F70 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpTcbTotalReassembly @ 0x14014C21C (TcpTcbTotalReassembly.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // r14
  int v12; // eax
  __int64 QoSFlowHandle; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdi
  bool *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool *v21; // rax
  _DWORD *v22; // rax
  __int64 v23; // rdi
  _DWORD *v24; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v26; // eax
  unsigned __int64 v27; // rcx
  bool *v28; // rax
  __int64 v29; // r9
  _DWORD *v30; // r10
  int v31; // r11d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  char v34; // cl
  unsigned int v35; // edx
  unsigned int v36; // ecx
  int v37; // edx
  int v38; // ecx
  bool *v39; // rax
  int v40; // edx
  int *v41; // r8
  bool *v42; // rax
  __int64 v43; // rdx
  bool *v44; // rax
  unsigned int *v45; // r9
  unsigned int v46; // eax
  unsigned int v47; // ecx
  int v48; // eax
  __int64 v49; // r9
  int v50; // eax
  __int64 v51; // r9
  bool *v52; // rax
  _DWORD *v53; // rcx
  bool *v54; // rcx
  __int64 v55; // rsi
  __int64 (__fastcall *v56)(__int64); // rax
  unsigned int v57; // edx
  unsigned __int64 v58; // r8
  char v59; // al
  char *v60; // r8
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // r8
  bool v63; // al
  char *v64; // r8
  __int64 v65; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v66[4]; // [rsp+40h] [rbp-D8h] BYREF
  _OWORD v67[5]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-68h]
  __int128 v69; // [rsp+C0h] [rbp-58h]
  __int128 v70; // [rsp+D0h] [rbp-48h]
  __int64 v71; // [rsp+E0h] [rbp-38h]

  switch ( a2 )
  {
    case 3:
    case 4:
      if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v10 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v10 = *(_BYTE *)(a1 + 793) & 1;
          *(_BYTE *)(v10 + 1) = (*(_BYTE *)(a1 + 793) & 4) != 0;
          *(_BYTE *)(v10 + 2) = (*(_DWORD *)(a1 + 808) & 0x400) != 0;
          *(_DWORD *)(v10 + 4) = *(unsigned __int8 *)(a1 + 800);
          *(_DWORD *)(v10 + 8) = *(unsigned __int8 *)(a1 + 801);
          *(_DWORD *)(v10 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
          *(_QWORD *)(v10 + 16) = *(_QWORD *)(a1 + 864);
          *(_QWORD *)(v10 + 24) = *(_QWORD *)(a1 + 896);
          *(_BYTE *)(v10 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x14u )
          return 0LL;
        v11 = *(_QWORD *)(a3 + 16);
        *(_BYTE *)(v11 + 4) = (*(_BYTE *)(a1 + 793) & 0x20) == 0;
        v12 = *(_DWORD *)(a1 + 112) + 1;
        *(_DWORD *)(v11 + 8) = 0;
        *(_DWORD *)v11 = v12;
        *(_DWORD *)(v11 + 12) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        if ( *(_DWORD *)(a3 + 24) < 0x18u )
        {
          *(_DWORD *)(a3 + 24) = 20;
          return 0LL;
        }
        else
        {
          QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
          v14 = QoSFlowHandle;
          if ( QoSFlowHandle )
          {
            *(_BYTE *)(v11 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
            v65 = 0LL;
            while ( 1 )
            {
              v15 = dword_14022FF40;
              if ( (dword_14022FF40 & 1) != 0 )
                break;
              if ( v15 == _InterlockedCompareExchange(&dword_14022FF40, dword_14022FF40 + 2, dword_14022FF40) )
              {
                v16 = *(_QWORD *)(qword_14022FF38 + 8);
                v65 = v14;
                (*(void (__fastcall **)(__int64 *))(v16 + 48))(&v65);
                EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
                result = 0LL;
                *(_DWORD *)(a3 + 24) = 24;
                return result;
              }
            }
          }
          else
          {
            *(_BYTE *)(v11 + 20) = 0;
          }
          *(_DWORD *)(a3 + 24) = 24;
          return 0LL;
        }
      }
      else
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v6 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v6 = *(_BYTE *)(a1 + 793) & 1;
          *(_BYTE *)(v6 + 1) = (*(_BYTE *)(a1 + 793) & 4) != 0;
          *(_BYTE *)(v6 + 2) = (*(_DWORD *)(a1 + 808) & 0x400) != 0;
          *(_DWORD *)(v6 + 4) = *(unsigned __int8 *)(a1 + 800);
          *(_DWORD *)(v6 + 8) = *(unsigned __int8 *)(a1 + 801);
          *(_DWORD *)(v6 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(a1 + 864);
          *(_QWORD *)(v6 + 24) = *(_QWORD *)(a1 + 896);
          *(_BYTE *)(v6 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x18u )
          return 0LL;
        v7 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 24;
        *(_BYTE *)(v7 + 4) = (*(_BYTE *)(a1 + 793) & 0x20) == 0;
        v8 = *(_DWORD *)(a1 + 112) + 1;
        *(_DWORD *)(v7 + 8) = 0;
        *(_DWORD *)v7 = v8;
        *(_DWORD *)(v7 + 12) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        return 0LL;
      }
    case 6:
      if ( *(_DWORD *)(a3 + 40) < 0xCu )
        return 0LL;
      v17 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 12;
      *(_BYTE *)v17 = *(_BYTE *)(a1 + 120) & 1;
      *(_DWORD *)(v17 + 4) = *(unsigned __int16 *)(a1 + 174);
      *(_DWORD *)(v17 + 8) = TcpComputeMssOption(
                               *(_QWORD *)(a1 + 24),
                               *(_DWORD **)(**(_QWORD **)(a1 + 32) + 8LL),
                               *(_QWORD *)(a1 + 32),
                               (*(_BYTE *)(a1 + 795) & 2) != 0,
                               *(_WORD *)(a1 + 812) != 0);
      return 0LL;
    case 7:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v18 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v18 = *(_BYTE *)(a1 + 776) & 1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 1) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0x60u )
        return 0LL;
      v19 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 96;
      v20 = **(_QWORD **)(a1 + 928);
      *(_QWORD *)v19 = *(_QWORD *)(a1 + 384);
      *(_QWORD *)(v19 + 8) = *(_QWORD *)v20;
      *(_QWORD *)(v19 + 16) = *(_QWORD *)(a1 + 512);
      *(_QWORD *)(v19 + 24) = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v19 + 32) = *(_QWORD *)(v20 + 16);
      *(_QWORD *)(v19 + 40) = *(_QWORD *)(v20 + 24);
      *(_DWORD *)(v19 + 48) = *(_DWORD *)(v20 + 32);
      *(_DWORD *)(v19 + 52) = *(_DWORD *)(v20 + 36);
      *(_DWORD *)(v19 + 56) = *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v19 + 60) = *(_DWORD *)(a1 + 140);
      *(_DWORD *)(v19 + 64) = *(_DWORD *)(a1 + 144);
      *(_QWORD *)(v19 + 72) = *(_QWORD *)(v20 + 40);
      *(_DWORD *)(v19 + 80) = *(_DWORD *)(a1 + 528);
      *(_QWORD *)(v19 + 88) = *(_QWORD *)(v20 + 48);
      return 0LL;
    case 8:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v21 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v21 = (*(_BYTE *)(a1 + 776) & 4) != 0;
      }
      if ( *(_DWORD *)(a3 + 40) >= 4u )
      {
        v22 = *(_DWORD **)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 4;
        *v22 = -1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 4) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0x58u )
        return 0LL;
      v23 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 88;
      v24 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 8LL);
      *(_DWORD *)v23 = *(_DWORD *)(a1 + 408);
      *(_DWORD *)(v23 + 4) = *(_DWORD *)(a1 + 412);
      *(_QWORD *)(v23 + 8) = *(_QWORD *)(a1 + 416);
      *(_DWORD *)(v23 + 16) = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(v23 + 20) = *(_DWORD *)(a1 + 428);
      *(_QWORD *)(v23 + 24) = *(_QWORD *)(a1 + 432);
      *(_DWORD *)(v23 + 32) = *(_DWORD *)(a1 + 392);
      *(_DWORD *)(v23 + 36) = *(_DWORD *)(a1 + 396);
      *(_QWORD *)(v23 + 40) = *(_QWORD *)(a1 + 400);
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v26 = *(_DWORD *)(a1 + 500);
      v27 = MicrosecondCount / 0x3E8;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          *(_DWORD *)(v23 + 4) += v27 - *(_DWORD *)(a1 + 440);
        }
        else if ( v26 == 2 )
        {
          *(_DWORD *)(v23 + 20) += v27 - *(_DWORD *)(a1 + 440);
        }
      }
      else
      {
        *(_DWORD *)(v23 + 36) += v27 - *(_DWORD *)(a1 + 440);
      }
      *(_DWORD *)(v23 + 48) = v24[1];
      *(_DWORD *)(v23 + 52) = *v24;
      *(_DWORD *)(v23 + 56) = v24[2];
      *(_DWORD *)(v23 + 60) = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(v23 + 64) = v24[3];
      *(_DWORD *)(v23 + 68) = v24[4];
      *(_DWORD *)(v23 + 72) = *(_DWORD *)(a1 + 200);
      *(_DWORD *)(v23 + 76) = v24[5];
      *(_DWORD *)(v23 + 80) = v24[6];
      return 0LL;
    case 9:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v28 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v28 = (*(_BYTE *)(a1 + 776) & 2) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 2) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0xA0u )
        return 0LL;
      v29 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 160;
      v30 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 16LL);
      *(_DWORD *)v29 = *(_DWORD *)(a1 + 1124);
      *(_DWORD *)(v29 + 4) = *(_DWORD *)(a1 + 1132);
      *(_DWORD *)(v29 + 8) = v30[1];
      *(_DWORD *)(v29 + 12) = *(unsigned __int8 *)(a1 + 752);
      *(_DWORD *)(v29 + 16) = v30[2];
      *(_DWORD *)(v29 + 20) = 0;
      *(_DWORD *)(v29 + 24) = *(_DWORD *)(a1 + 1120);
      *(_DWORD *)(v29 + 28) = *(_DWORD *)(a1 + 1128);
      *(_QWORD *)(v29 + 32) = 0LL;
      *(_DWORD *)(v29 + 40) = v30[6];
      *(_DWORD *)(v29 + 44) = v30[7];
      *(_DWORD *)(v29 + 48) = v30[8];
      *(_DWORD *)(v29 + 52) = v30[9];
      *(_DWORD *)(v29 + 56) = v30[10];
      *(_QWORD *)(v29 + 60) = 0LL;
      *(_QWORD *)(v29 + 68) = 0LL;
      *(_DWORD *)(v29 + 76) = 3;
      *(_DWORD *)(v29 + 80) = v30[16];
      *(_DWORD *)(v29 + 84) = 0;
      *(_DWORD *)(v29 + 88) = v30[18];
      *(_DWORD *)(v29 + 92) = v30[19];
      *(_DWORD *)(v29 + 96) = 0;
      *(_DWORD *)(v29 + 100) = *(unsigned __int8 *)(a1 + 755);
      *(_DWORD *)(v29 + 104) = v30[22];
      *(_DWORD *)(v29 + 108) = *(_DWORD *)(a1 + 712) / 0x1F40u;
      *(_DWORD *)(v29 + 112) = (*(_DWORD *)(a1 + 716) >> 2) / 0x3E8u;
      *(_DWORD *)(v29 + 116) = *(_DWORD *)(a1 + 724) / 0x3E8u;
      *(_DWORD *)(v29 + 120) = *(_DWORD *)(a1 + 720) / 0x3E8u;
      *(_DWORD *)(v29 + 124) = v30[24];
      *(_DWORD *)(v29 + 128) = v30[25];
      v31 = *(_DWORD *)(a1 + 112);
      if ( v31 >= 4 )
      {
        v33 = *(unsigned __int16 *)(a1 + 778);
        v34 = *(_BYTE *)(a1 + 752);
        v35 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v33 <= v35 )
          v33 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        v32 = v33 << v34;
        if ( v35 + 56 > v32 )
          v32 = v35 + 56;
      }
      else
      {
        v32 = *(unsigned __int16 *)(a1 + 780) << *(_BYTE *)(a1 + 752);
      }
      v36 = *(_DWORD *)(a1 + 772);
      if ( v36 - 1 > 0xFFFFFFFD || (v37 = *(_DWORD *)(a1 + 748), v36 >= v37 + v32) )
      {
        if ( v31 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
        {
          v38 = *(_DWORD *)(a1 + 748);
          if ( v38 + v32 > 0x5208 )
            v32 = 21000 - v38;
        }
      }
      else
      {
        v32 = v36 - v37;
      }
      if ( v32 > 0xEA60 )
        v32 = 60000;
      *(_DWORD *)(v29 + 132) = v32;
      *(_DWORD *)(v29 + 136) = v30[27];
      *(_DWORD *)(v29 + 140) = v30[28];
      *(_DWORD *)(v29 + 144) = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(v29 + 148) = v30[29];
      *(_DWORD *)(v29 + 152) = v30[30];
      *(_DWORD *)(v29 + 156) = v30[32];
      return 0LL;
    case 10:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v39 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v39 = (*(_BYTE *)(a1 + 776) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 8) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      *(_DWORD *)(a3 + 24) = 16;
      v40 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
      v41 = *(int **)(a3 + 16);
      *v41 = v40;
      v41[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      v41[2] = *(_DWORD *)(a1 + 448) - v40;
      v41[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) + 4LL);
      return 0LL;
    case 11:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v44 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v44 = (*(_BYTE *)(a1 + 776) & 0x20) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x20) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0x38u )
        return 0LL;
      v45 = *(unsigned int **)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 56;
      v46 = 0xFFFF << *(_BYTE *)(a1 + 801);
      *v45 = v46;
      v47 = *(_DWORD *)(a1 + 544);
      if ( v47 < v46 )
        *v45 = v47;
      v45[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 40LL);
      v45[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 4LL);
      v45[3] = 0xFFFF << *(_BYTE *)(a1 + 801);
      v45[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 8LL);
      v45[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 12LL);
      v45[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 20LL);
      v45[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 24LL);
      v45[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 28LL);
      v48 = TcpTcbTotalReassembly(a1);
      *(_DWORD *)(v49 + 36) = v48;
      *(_DWORD *)(v49 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 32LL);
      v50 = TcpTotalAvailableTcbInput(a1);
      *(_DWORD *)(v51 + 44) = v50;
      *(_DWORD *)(v51 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 36LL);
      *(_BYTE *)(v51 + 52) = *(_BYTE *)(a1 + 801);
      return 0LL;
    case 12:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v42 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v42 = (*(_BYTE *)(a1 + 776) & 0x10) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x10) == 0 )
        goto LABEL_87;
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v43 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)v43 = *(_DWORD *)(a1 + 160);
      *(_DWORD *)(v43 + 4) = *(_DWORD *)(a1 + 164);
      *(_DWORD *)(v43 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      *(_BYTE *)(v43 + 12) = *(_BYTE *)(a1 + 800);
      return 0LL;
    case 14:
      if ( *(_DWORD *)(a3 + 8) >= 8u )
      {
        v54 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 8;
        *(_DWORD *)v54 = (*(unsigned __int16 *)(a1 + 776) >> 6) & 1;
        *((_DWORD *)v54 + 1) = (*(unsigned __int16 *)(a1 + 776) >> 7) & 1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0xC0) == 0 )
      {
LABEL_87:
        *(_DWORD *)(a3 + 24) = 0;
        return 0LL;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x28u )
        return 0LL;
      v55 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 40;
      v71 = 0LL;
      memset(v67, 0, sizeof(v67));
      v66[3] = 0LL;
      v68 = 0LL;
      v69 = 0LL;
      v70 = 0LL;
      *(_OWORD *)v55 = 0LL;
      *(_OWORD *)(v55 + 16) = 0LL;
      *(_QWORD *)(v55 + 32) = 0LL;
      v66[0] = *(_QWORD *)(a1 + 32);
      v66[2] = v67;
      v66[1] = *(_QWORD *)(a1 + 912);
      v56 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) + 80LL);
      if ( v56 == IpNlpQueryPathInformation )
        result = IpNlpQueryPathInformation((__int64)v66);
      else
        result = v56((__int64)v66);
      if ( (int)result >= 0 )
      {
        v57 = -1;
        if ( (*(_BYTE *)(a1 + 776) & 0x40) == 0 )
          goto LABEL_108;
        v58 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 48LL);
        if ( v58 >= *((_QWORD *)&v68 + 1) >> 3 )
        {
          *(_QWORD *)v55 = *((_QWORD *)&v68 + 1);
        }
        else
        {
          if ( !(_DWORD)v58 && (*(_DWORD *)(a1 + 712) & 0xFFFFFFF8) <= 0x1F40 )
          {
            *(_QWORD *)v55 = *((_QWORD *)&v68 + 1);
            v59 = 1;
            *(_QWORD *)(v55 + 16) = 0LL;
LABEL_107:
            *(_BYTE *)(v55 + 32) = v59;
LABEL_108:
            if ( *(char *)(a1 + 776) >= 0 )
              goto LABEL_122;
            v62 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 56LL);
            if ( v62 >= (unsigned __int64)v69 >> 3 )
            {
              *(_QWORD *)(v55 + 8) = v69;
            }
            else
            {
              if ( !(_DWORD)v62 && (*(_DWORD *)(a1 + 712) & 0xFFFFFFF8) <= 0x1F40 )
              {
                *(_QWORD *)(v55 + 8) = v69;
                v63 = 1;
                *(_QWORD *)(v55 + 24) = 0LL;
LABEL_121:
                *(_BYTE *)(v55 + 33) = v63;
LABEL_122:
                if ( (_QWORD)v70 )
                  InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), (volatile signed __int64 *)v70);
                return 0LL;
              }
              *(_QWORD *)(v55 + 8) = 8 * v62;
            }
            *(_QWORD *)(v55 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 4LL);
            v64 = *(char **)(*(_QWORD *)(a1 + 928) + 56LL);
            v63 = ((unsigned int)((*(unsigned int *)v64 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20
                || (v57 = (*(unsigned int *)v64 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20) != 0)
               && *((_DWORD *)v64 + 13) > 3 * (v57 >> 2)
               && v64[8] > 14;
            goto LABEL_121;
          }
          *(_QWORD *)v55 = 8 * v58;
        }
        *(_QWORD *)(v55 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 4LL);
        v60 = *(char **)(*(_QWORD *)(a1 + 928) + 48LL);
        v61 = (*(unsigned int *)v60 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20;
        if ( (unsigned int)((*(unsigned int *)v60 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20 )
        {
          LODWORD(v61) = -1;
        }
        else if ( !(_DWORD)v61 )
        {
          goto LABEL_106;
        }
        if ( *(_DWORD *)(a1 + 196) > 3 * ((unsigned int)v61 >> 2) && v60[8] > 14 )
        {
          v59 = 1;
          goto LABEL_107;
        }
LABEL_106:
        v59 = 0;
        goto LABEL_107;
      }
      return result;
    case 15:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v52 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v52 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v53 = *(_DWORD **)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      v53[1] = *(_DWORD *)(a1 + 724);
      v53[2] = *(_DWORD *)(a1 + 720);
      *v53 = *(_DWORD *)(a1 + 716) >> 2;
      v53[3] = *(_DWORD *)(a1 + 712) >> 3;
      return 0LL;
    default:
      result = 3221225659LL;
      *(_DWORD *)(a3 + 24) = 0;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
  }
}
