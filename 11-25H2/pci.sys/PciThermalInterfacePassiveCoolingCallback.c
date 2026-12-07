/*
 * XREFs of PciThermalInterfacePassiveCoolingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PciSetMinRequestedLinkSpeed
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

void __fastcall PciThermalInterfacePassiveCoolingCallback(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  signed int v4; // ebx
  unsigned __int8 v5; // cl
  int v6; // eax
  KIRQL v7; // r14

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1008LL);
  if ( *(_BYTE *)(v3 + 2412) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(a1 + 880),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_81107a86195e3f069b7d76f4cb94186d_Traceguids,
        a2,
        -1073741637);
    }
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
        {
          break;
        }
      }
      v5 >>= 1;
      --v4;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2384));
    *(_DWORD *)(v3 + 2424) = v4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 880),
        4u,
        6u,
        0xBu,
        (LPGUID)&WPP_81107a86195e3f069b7d76f4cb94186d_Traceguids,
        v4);
    }
    PciSetMinRequestedLinkSpeed(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 1008LL), a1, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2384), v7);
  }
}
