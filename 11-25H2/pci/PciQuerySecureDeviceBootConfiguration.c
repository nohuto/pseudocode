/*
 * XREFs of PciQuerySecureDeviceBootConfiguration @ 0x14005AF30
 * Callers:
 *     PciScanBusCompletion @ 0x14006D940 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x14001065C (WPP_RECORDER_SF_DDDD_ea_14001065C.c)
 *     WPP_RECORDER_SF_DDDddii @ 0x140028AD4 (WPP_RECORDER_SF_DDDddii.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

__int64 __fastcall PciQuerySecureDeviceBootConfiguration(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  char v6; // r15
  unsigned int v7; // ebp
  __int64 v8; // rdi
  _BYTE *v9; // r14
  int v10; // [rsp+20h] [rbp-F8h]
  __int64 v11; // [rsp+28h] [rbp-F0h]
  ULONGLONG Start[2]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v13[128]; // [rsp+70h] [rbp-A8h] BYREF

  Start[0] = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x20000000000000uLL);
  memset(v13, 0, 0x78uLL);
  LOBYTE(v2) = *(_BYTE *)(a1 + 32);
  LOBYTE(v3) = *(_BYTE *)(a1 + 36) & 0x1F;
  v4 = *(_DWORD *)(a1 + 36) >> 5;
  LOBYTE(v4) = v4 & 7;
  result = VslGetSecurePciDeviceBootConfiguration(
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL),
             v2,
             v3,
             v4,
             6,
             v13);
  if ( (int)result >= 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = a1 + 240;
    v9 = &v13[-a1];
    do
    {
      if ( *(_BYTE *)v8 )
      {
        RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DDDddii(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL), 3u, Start[0], 0x3Eu, v10);
      }
      result = *(unsigned int *)&v9[v8 - 224];
      *(_OWORD *)v8 = *(_OWORD *)&v9[v8 - 240];
      *(_DWORD *)(v8 + 16) = result;
      if ( *(_BYTE *)v8 )
      {
        result = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( result )
        {
          if ( Start[0] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              result = WPP_RECORDER_SF_DDDddii(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL), 4u, Start[0], 0x3Fu, v10);
            v6 = 1;
          }
        }
      }
      ++v7;
      v8 += 20LL;
    }
    while ( v7 < 6 );
    if ( v6 )
    {
      result = 0x800000000000LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x800000000000uLL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LODWORD(v11) = *(_DWORD *)(a1 + 32);
    return WPP_RECORDER_SF_DDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
             3u,
             2u,
             0x3Du,
             (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
             v11,
             *(_DWORD *)(a1 + 36) & 0x1F,
             (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
             result);
  }
  return result;
}
