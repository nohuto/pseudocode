/*
 * XREFs of PciLinkConfigInterfaceSetMaximumLinkBandwidth
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeWaitOnLinkRetrain
 *     PciLinkConfigComputeLinkSpeed
 *     PciReadSlotConfig
 *     PciSetMinRequestedLinkSpeed
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qI
 */

__int64 __fastcall PciLinkConfigInterfaceSetMaximumLinkBandwidth(
        __int64 a1,
        unsigned int a2,
        char a3,
        _BYTE *a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v13; // ebp
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  KIRQL v17; // bl
  int MessageGuid; // [rsp+20h] [rbp-58h]
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF
  char v20; // [rsp+90h] [rbp+18h]

  v20 = a3;
  v19 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 1008LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2384));
  v10 = PciLinkConfigComputeLinkSpeed(a2, v8, &v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *(_DWORD *)(v8 + 2428) = v19;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        4u,
        6u,
        0xBu,
        (LPGUID)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
        v19);
    }
    v13 = PciSetMinRequestedLinkSpeed(v8, *(_QWORD *)(a1 + 144), a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v9);
    if ( v20 )
    {
      if ( !ExpressBridgeWaitOnLinkRetrain(v8) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(**(_QWORD **)(v8 + 8) + 880LL),
            2u,
            6u,
            0xCu,
            (LPGUID)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
            v8);
        }
        v13 = -1073741823;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_qI(*(PVOID *)(**(_QWORD **)(v8 + 8) + 880LL), v14, v15, v16, MessageGuid);
      }
    }
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2384));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2376),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2376) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v17);
    return v13;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
        a2,
        v10);
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2376),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2376) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v9);
    return v11;
  }
}
