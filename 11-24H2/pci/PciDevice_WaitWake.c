/*
 * XREFs of PciDevice_WaitWake @ 0x140003D30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     PciBus_ArmForWake @ 0x140004C1C (PciBus_ArmForWake.c)
 *     ExpressUpdateWakeControl @ 0x14000549C (ExpressUpdateWakeControl.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x140005F34 (PciDeviceSupportsNativeExpressPme.c)
 *     PciEnablePme @ 0x140008448 (PciEnablePme.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DqLL @ 0x140027D80 (WPP_RECORDER_SF_DqLL.c)
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edx
  int v6; // eax
  __int64 v8; // rsi
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int16 v13; // r9
  KIRQL v15; // r14
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1368);
  v6 = *(_DWORD *)(a3 + 1376);
  v8 = *(_QWORD *)(a3 + 144);
  if ( v4 <= v6 && v6 )
  {
    v18 = 0LL;
    if ( (*(_DWORD *)(a3 + 1712) & 0x20000000) != 0 || !*(_BYTE *)(a3 + 55) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v12 = *(_QWORD *)(a3 + 144);
      v13 = 26;
      goto LABEL_39;
    }
    if ( !(unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a3) )
      PciReadDeviceConfig(v10, &v18, v9, 8LL);
    v11 = *(_QWORD *)(a3 + 144);
    if ( (*(_DWORD *)(v11 + 288) != 3
       || (*(_DWORD *)(*(_QWORD *)(v11 + 136) + 72LL) & 4) == 0
       && (PciSystemWideHackFlags & 0x80u) == 0
       && (TestOscOverride & 4) == 0
       || !*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL))
      && *(int *)(*(_QWORD *)(a3 + 144) + 396LL) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v12 = *(_QWORD *)(a3 + 144);
      v13 = 27;
LABEL_39:
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(v12 + 880),
        2u,
        6u,
        v13,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(v12 + 292),
        a3);
      return 3221225488LL;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1416), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_Dq(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
          2u,
          6u,
          0x1Cu,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a3 + 144) + 292LL),
          a3);
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 144) )
        PciBus_ArmForWake(v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_Dq(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
          4u,
          6u,
          0x1Du,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a3 + 144) + 292LL),
          a3);
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)&PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v16 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1416), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3);
        *(_QWORD *)(a3 + 1408) = a1;
        v16 = 259;
        if ( (unsigned __int8)PciDeviceSupportsNativeExpressPme(
                                a3,
                                (unsigned int)_InterlockedExchange((volatile __int32 *)(a3 + 1416), 2)) )
        {
          LOBYTE(v17) = 1;
          ExpressUpdateWakeControl(a3, v17);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v15);
      if ( v16 == -1073741536 && *(_QWORD *)(v8 + 144) )
        PciBus_DisarmForWake(v8);
      return v16;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DqLL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL), v4, a3, a4);
    return 3221225860LL;
  }
}
