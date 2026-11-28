/*
 * XREFs of TcpipHealthTelemetryTimerRoutine @ 0x140142810
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F3050 (_tlgKeywordOn.c)
 *     UdpGetAverageInNetBufferSize @ 0x1401342C4 (UdpGetAverageInNetBufferSize.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpGetAverageInSegSize @ 0x14014A064 (TcpGetAverageInSegSize.c)
 *     IpGetFragmentationSuccessPercent @ 0x140174CF0 (IpGetFragmentationSuccessPercent.c)
 *     IpGetIpv6OutUsagePercent @ 0x140174DA8 (IpGetIpv6OutUsagePercent.c)
 *     IpGetReassemblyFragmentDropPercent @ 0x140174E40 (IpGetReassemblyFragmentDropPercent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 TcpipHealthTelemetryTimerRoutine()
{
  signed __int64 v0; // rbx
  KIRQL v1; // dl
  signed __int64 v2; // xmm2_8
  int IsEnabledDeviceUsageNoInline; // eax
  int Ipv6OutUsagePercent; // [rsp+38h] [rbp-D0h] BYREF
  int FragmentationSuccessPercent; // [rsp+3Ch] [rbp-CCh] BYREF
  int v7; // [rsp+40h] [rbp-C8h] BYREF
  int ReassemblyFragmentDropPercent; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+70h] [rbp-98h] BYREF
  __int64 AverageInSegSize; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 AverageInNetBufferSize; // [rsp+88h] [rbp-80h] BYREF
  __int128 v16; // [rsp+90h] [rbp-78h] BYREF
  __int128 v17; // [rsp+A0h] [rbp-68h]
  __int128 v18; // [rsp+B0h] [rbp-58h]
  _BYTE v19[32]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 *v20; // [rsp+E8h] [rbp-20h]
  __int64 v21; // [rsp+F0h] [rbp-18h]
  __int64 *v22; // [rsp+F8h] [rbp-10h]
  __int64 v23; // [rsp+100h] [rbp-8h]
  char *v24; // [rsp+108h] [rbp+0h]
  __int64 v25; // [rsp+110h] [rbp+8h]
  __int128 *v26; // [rsp+118h] [rbp+10h]
  __int64 v27; // [rsp+120h] [rbp+18h]
  char *v28; // [rsp+128h] [rbp+20h]
  __int64 v29; // [rsp+130h] [rbp+28h]
  __int64 *p_AverageInSegSize; // [rsp+138h] [rbp+30h]
  __int64 v31; // [rsp+140h] [rbp+38h]
  unsigned __int64 *p_AverageInNetBufferSize; // [rsp+148h] [rbp+40h]
  __int64 v33; // [rsp+150h] [rbp+48h]
  int *p_Ipv6OutUsagePercent; // [rsp+158h] [rbp+50h]
  __int64 v35; // [rsp+160h] [rbp+58h]
  int *p_FragmentationSuccessPercent; // [rsp+168h] [rbp+60h]
  __int64 v37; // [rsp+170h] [rbp+68h]
  int *v38; // [rsp+178h] [rbp+70h]
  __int64 v39; // [rsp+180h] [rbp+78h]
  int *p_ReassemblyFragmentDropPercent; // [rsp+188h] [rbp+80h]
  __int64 v41; // [rsp+190h] [rbp+88h]
  __int64 *v42; // [rsp+198h] [rbp+90h]
  __int64 v43; // [rsp+1A0h] [rbp+98h]

  v0 = MEMORY[0xFFFFF78000000014];
  v1 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  v16 = TcpipHealthTelemetry;
  v2 = _mm_srli_si128((__m128i)TcpipHealthTelemetry, 8).m128i_u64[0];
  v17 = xmmword_140233870;
  v18 = xmmword_140233880;
  if ( v0 <= v2 || (unsigned __int64)(v0 - v2) < 0xC92A69C000LL )
  {
    KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v1);
  }
  else
  {
    TcpipHealthTelemetry = 0LL;
    LODWORD(TcpipHealthTelemetry) = 1;
    *((_QWORD *)&TcpipHealthTelemetry + 1) = v0;
    xmmword_140233870 = 0LL;
    xmmword_140233880 = 0LL;
    KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v1);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
      {
        v11 = 2048LL;
        v20 = &v11;
        v12 = v17;
        v22 = (__int64 *)&v12;
        v24 = (char *)&v12 + 8;
        v13 = v18;
        v26 = &v13;
        v28 = (char *)&v13 + 8;
        v21 = 8LL;
        v23 = 8LL;
        v25 = 8LL;
        v27 = 8LL;
        v29 = 8LL;
        AverageInSegSize = TcpGetAverageInSegSize();
        p_AverageInSegSize = &AverageInSegSize;
        v31 = 8LL;
        AverageInNetBufferSize = UdpGetAverageInNetBufferSize();
        p_AverageInNetBufferSize = &AverageInNetBufferSize;
        v33 = 8LL;
        Ipv6OutUsagePercent = IpGetIpv6OutUsagePercent();
        v35 = 4LL;
        p_Ipv6OutUsagePercent = &Ipv6OutUsagePercent;
        FragmentationSuccessPercent = IpGetFragmentationSuccessPercent(2LL, &unk_14022A200, &unk_14022A1B8);
        v37 = 4LL;
        p_FragmentationSuccessPercent = &FragmentationSuccessPercent;
        v7 = IpGetFragmentationSuccessPercent(23LL, &unk_14022A1D0, &unk_14022A1D8);
        v39 = 4LL;
        v38 = &v7;
        ReassemblyFragmentDropPercent = IpGetReassemblyFragmentDropPercent(2LL, &unk_14022A198, &unk_14022A1C0);
        v41 = 4LL;
        p_ReassemblyFragmentDropPercent = &ReassemblyFragmentDropPercent;
        LODWORD(v9) = IpGetReassemblyFragmentDropPercent(23LL, &unk_14022A1A0, &unk_14022A1E0);
        v43 = 4LL;
        v42 = &v9;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140229448,
          byte_1401F81E5,
          0LL,
          0LL,
          0xEu,
          (PEVENT_DATA_DESCRIPTOR)v19);
      }
    }
    else if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
    {
      AverageInNetBufferSize = 2048LL;
      v20 = &AverageInNetBufferSize;
      AverageInSegSize = v17;
      v22 = &AverageInSegSize;
      *((_QWORD *)&v13 + 1) = *((_QWORD *)&v17 + 1);
      v24 = (char *)&v13 + 8;
      *(_QWORD *)&v13 = v18;
      v26 = &v13;
      *((_QWORD *)&v12 + 1) = *((_QWORD *)&v18 + 1);
      v28 = (char *)&v12 + 8;
      v21 = 8LL;
      v23 = 8LL;
      v25 = 8LL;
      v27 = 8LL;
      v29 = 8LL;
      *(_QWORD *)&v12 = TcpGetAverageInSegSize();
      p_AverageInSegSize = (__int64 *)&v12;
      v31 = 8LL;
      v11 = UdpGetAverageInNetBufferSize();
      v33 = 8LL;
      p_AverageInNetBufferSize = &v11;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140229448,
        byte_1401F8111,
        0LL,
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
    *(_QWORD *)&v16 = 1LL;
    *((_QWORD *)&v16 + 1) = v0;
    v17 = 0LL;
    v18 = 0LL;
  }
  v10 = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x40000000LL,
              &v10) >= 0 )
  {
    NetioWriteKey(v10, L"Health", 3LL, &v16, 48);
    NetioCloseKey(&v10);
  }
  return NetioTimerWorkItemStart(&unk_14022D490, 3600000LL);
}
