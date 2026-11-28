/*
 * XREFs of PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x14001FA40 (ExpressBridgeWaitOnLinkRetrain.c)
 *     WPP_RECORDER_SF_dd @ 0x1400259F4 (WPP_RECORDER_SF_dd_ea_1400259F4.c)
 *     PciLinkConfigComputeLinkSpeed @ 0x14002EEC0 (PciLinkConfigComputeLinkSpeed.c)
 *     PciSetMinRequestedLinkSpeed @ 0x14002F38C (PciSetMinRequestedLinkSpeed.c)
 *     WPP_RECORDER_SF_qI @ 0x14002F4C0 (WPP_RECORDER_SF_qI.c)
 */

__int64 __fastcall PciLinkConfigInterfaceSetMaximumLinkBandwidth(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  int v10; // eax
  int v11; // edx
  unsigned int v12; // r14d
  char v14; // r14
  unsigned int v15; // ebp
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  KIRQL v19; // bl
  int v20; // [rsp+20h] [rbp-58h]
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF
  char v22; // [rsp+90h] [rbp+18h]

  v22 = a3;
  v21 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 1008LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2384));
  v10 = PciLinkConfigComputeLinkSpeed(a2, v8, &v21);
  v12 = v10;
  if ( v10 >= 0 )
  {
    *(_DWORD *)(v8 + 2428) = v21;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        v11,
        6,
        11,
        (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
        v21);
    }
    v14 = MEMORY[0xFFFFF78000000008];
    v15 = PciSetMinRequestedLinkSpeed(v8, *(_QWORD *)(a1 + 144), a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v9);
    if ( v22 )
    {
      if ( !ExpressBridgeWaitOnLinkRetrain(v8) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(**(_QWORD **)(v8 + 8) + 880LL),
            v16,
            6,
            12,
            (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
            v8);
        }
        v15 = -1073741823;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_qI(
          *(_QWORD *)(**(_QWORD **)(v8 + 8) + 880LL),
          v16,
          v17,
          v18,
          v20,
          v8,
          MEMORY[0xFFFFF78000000008] - v14);
    }
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2384));
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2376),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2376) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v19);
    return v15;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
        a2,
        v10);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (unsigned __int8 *)(v8 + 2376),
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 929LL) + 18,
      2u);
    *a5 = (*(_WORD *)(v8 + 2376) & 0xF) - 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2384), v9);
    return v12;
  }
}
