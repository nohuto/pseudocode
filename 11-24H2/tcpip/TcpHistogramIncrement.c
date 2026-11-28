/*
 * XREFs of TcpHistogramIncrement @ 0x14014ED2C
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NetioHistogramLog @ 0x1400CE7A0 (NetioHistogramLog.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     NetioHistogramUpload @ 0x14012F2B0 (NetioHistogramUpload.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall TcpHistogramIncrement(__int64 a1, unsigned __int32 a2, unsigned int a3)
{
  unsigned __int32 v3; // edi
  __int64 v5; // r15
  __int64 MaximumProcessorCount; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 *v10; // rax
  signed __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r8
  const GUID *v16; // r9
  __int16 v17; // r11
  __int16 v18; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 *v20; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+6Ch] [rbp-94h]
  _BYTE *v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  _BYTE v26[192]; // [rsp+80h] [rbp-80h] BYREF

  v3 = dword_14022D708;
  v5 = a3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( v8 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v9 = (*(_WORD *)(a1 + 128) & 0x1F) + 24 * v5;
  ++*((_QWORD *)qword_14022D700 + v9);
  NetioHistogramLog((__int64)&TcpCongestionAlgorithmHistogram, *(_BYTE *)(a1 + 792) & 7);
  if ( a2 > v3 && v3 == _InterlockedCompareExchange(&dword_14022D708, a2 + 7200000, v3) )
  {
    memset(v26, 0, sizeof(v26));
    v10 = (__int64 *)v26;
    v11 = (_BYTE *)qword_14022D700 - v26;
    v12 = 24LL;
    do
    {
      if ( (_DWORD)MaximumProcessorCount )
      {
        v13 = *v10;
        v14 = (__int64 *)((char *)v10 + v11);
        v15 = MaximumProcessorCount;
        do
        {
          v13 += *v14;
          *v14 = 0LL;
          v14 += 24;
          --v15;
        }
        while ( v15 );
        *v10 = v13;
      }
      ++v10;
      --v12;
    }
    while ( v12 );
    if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
    {
      v22 &= (unsigned int)v16;
      v25 &= (unsigned int)v16;
      v20 = &v18;
      v18 = v17;
      v23 = v26;
      v21 = 2;
      v24 = 192;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140229448,
        byte_1401F8AAB,
        0LL,
        v16,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
    NetioHistogramUpload((__int64)&TcpCongestionAlgorithmHistogram);
    NetioHistogramUpload((__int64)&TcpConnectionSetupTimeHistogram);
  }
}
