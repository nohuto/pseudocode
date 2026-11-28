/*
 * XREFs of PciThermalInterfacePassiveCoolingCallback @ 0x140065FF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1400259A4 (WPP_RECORDER_SF_dd_ea_1400259A4.c)
 *     PciSetMinRequestedLinkSpeed @ 0x14002F2EC (PciSetMinRequestedLinkSpeed.c)
 */

void __fastcall PciThermalInterfacePassiveCoolingCallback(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  unsigned __int8 v5; // cl
  int v6; // eax
  int v7; // edx
  KIRQL v8; // r14

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1008LL);
  if ( *(_BYTE *)(v3 + 2412) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 880),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_81107a86195e3f069b7d76f4cb94186d_Traceguids,
        a2,
        -1073741637);
  }
  else
  {
    v4 = *(_DWORD *)(v3 + 2420);
    v5 = 100;
    while ( v4 > 0 )
    {
      if ( !v5 )
      {
        v4 = 0;
        break;
      }
      if ( a2 >= v5 )
      {
        v6 = *(_DWORD *)(v3 + 2416);
        if ( _bittest(&v6, v4) )
          break;
      }
      v5 >>= 1;
      --v4;
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2384));
    *(_DWORD *)(v3 + 2424) = v4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 880), v7, 6, 11, (__int64)&WPP_81107a86195e3f069b7d76f4cb94186d_Traceguids, v4);
    }
    PciSetMinRequestedLinkSpeed(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 1008LL), a1, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2384), v8);
  }
}
