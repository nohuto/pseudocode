/*
 * XREFs of PciDevice_RetireD0Irp @ 0x14000C9B0
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x140006700 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 * Callees:
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 *     WPP_RECORDER_SF_qDDD @ 0x14000E748 (WPP_RECORDER_SF_qDDD.c)
 *     WPP_RECORDER_SF_DDDd @ 0x14000E890 (WPP_RECORDER_SF_DDDd.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // ebp
  char v7; // bl
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // edx
  NTSTATUS result; // eax
  int v14; // r8d
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  void (__fastcall *v22)(_QWORD, _BYTE **); // rax
  int v23; // edx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // edx
  _BYTE *v27; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v4 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v4,
      a3,
      14,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(unsigned __int16 *)(a1 + 1552);
  v7 = 0;
  v27 = 0LL;
  v8 = *(_QWORD *)(v5 + 144);
  if ( v8 )
  {
    v22 = *(void (__fastcall **)(_QWORD, _BYTE **))(v8 + 1080);
    if ( v22 )
    {
      v22(*(_QWORD *)(v8 + 1040), &v27);
      if ( (*v27 & 4) != 0 )
      {
        v6 = 0;
        v7 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v23 = *(_DWORD *)(a1 + 36) & 0x1F;
          LOBYTE(v23) = 4;
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
            v23,
            6,
            54,
            (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
            *(_BYTE *)(a1 + 36) & 0x1F,
            (*(_DWORD *)(a1 + 36) >> 5) & 7);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 2264) & 1) != 0 )
  {
    v24 = *(_DWORD *)(a1 + 2272);
    if ( v24 <= 0x64 )
    {
      if ( v7 )
      {
        v6 = *(_DWORD *)(a1 + 2272);
      }
      else if ( v24 < v6 )
      {
        v6 = *(_DWORD *)(a1 + 2272);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v25 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v25,
          6,
          55,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v6);
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 144);
  v10 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_DWORD *)(v9 + 736) & 0x800000) != 0 )
  {
    if ( *(_QWORD *)(v9 + 592) )
    {
      v16 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(v9 + 592);
      v17 = 10000000 * v16;
      if ( is_mul_ok(v16, 0x989680uLL) && v17 >= 0 )
        v10 = v17 / PerformanceFrequency.QuadPart;
    }
    else
    {
      v11 = *(_QWORD *)(v9 + 144);
      if ( !v11 || (*(_DWORD *)(v11 + 920) & 0x400000) == 0 )
        goto LABEL_9;
    }
    v18 = 10000LL * v6;
    v19 = 1000000LL;
    if ( v18 <= 0xFFFFFFFF )
      v19 = (unsigned int)v18;
    v20 = (unsigned int)v19;
    v21 = v19 - v10;
    if ( v10 > v20 )
      v21 = 0LL;
    v10 = v21;
  }
LABEL_9:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v12 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_DDDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v12,
      6,
      15,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      v10);
  }
  *(_DWORD *)(a1 + 1380) = 0;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 176), 0LL, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (unsigned __int8)PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        v26 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v26) = 3;
        return WPP_RECORDER_SF_qDDD(
                 *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
                 v26,
                 v14,
                 16,
                 (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
                 a1,
                 *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
                 *(_BYTE *)(a1 + 36) & 0x1F,
                 (*(_DWORD *)(a1 + 36) >> 5) & 7);
      }
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 1392);
    if ( v10 )
      return ExSetTimer(v15, -(__int64)v10, 0LL, 0LL);
    else
      return PciPowerUpDeviceTimerCallback(v15, a1);
  }
  return result;
}
