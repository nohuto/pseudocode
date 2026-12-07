/*
 * XREFs of TcpHistogramIncrement
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioHistogramLog
 *     NetioHistogramUpload
 */

void __fastcall TcpHistogramIncrement(__int64 a1, unsigned __int32 a2, unsigned int a3)
{
  unsigned __int32 v3; // edi
  __int64 v5; // r15
  __int64 MaximumProcessorCount; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rax
  signed __int64 v12; // r10
  __int64 v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // r8
  const GUID *v16; // r9
  __int16 v17; // r11
  __int64 v18; // rdx
  __int16 v19; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-C0h] BYREF
  __int16 *v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  _BYTE *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  _BYTE v27[192]; // [rsp+80h] [rbp-80h] BYREF

  v3 = dword_14022D708;
  v5 = a3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v8 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = (*(_WORD *)(a1 + 128) & 0x1F) + 24 * v5;
  ++*((_QWORD *)qword_14022D700 + v9);
  NetioHistogramLog((__int64)&TcpCongestionAlgorithmHistogram, *(_BYTE *)(a1 + 792) & 7);
  if ( a2 > v3 && v3 == _InterlockedCompareExchange(&dword_14022D708, a2 + 7200000, v3) )
  {
    memset(v27, 0, sizeof(v27));
    v11 = (__int64 *)v27;
    v12 = (_BYTE *)qword_14022D700 - v27;
    v13 = 24LL;
    do
    {
      if ( (_DWORD)MaximumProcessorCount )
      {
        v10 = *v11;
        v14 = (__int64 *)((char *)v11 + v12);
        v15 = MaximumProcessorCount;
        do
        {
          v10 += *v14;
          *v14 = 0LL;
          v14 += 24;
          --v15;
        }
        while ( v15 );
        *v11 = v10;
      }
      ++v11;
      --v13;
    }
    while ( v13 );
    if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
    {
      v23 &= (unsigned int)v16;
      v26 &= (unsigned int)v16;
      v21 = &v19;
      v19 = v17;
      v24 = v27;
      v22 = 2;
      v25 = 192;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F8AAB, 0LL, v16, 4u, &v20);
    }
    NetioHistogramUpload((__int64)&TcpCongestionAlgorithmHistogram, v10, (__int64)"TcpCongestionAlgorithm");
    NetioHistogramUpload((__int64)&TcpConnectionSetupTimeHistogram, v18, (__int64)"TcpConnectionSetupTime");
  }
}
