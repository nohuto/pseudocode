/*
 * XREFs of PciBus_WakeStateM @ 0x140004D9C
 * Callers:
 *     PciBus_PassWakeEvent @ 0x140003910 (PciBus_PassWakeEvent.c)
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x140004510 (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     PciBus_ArmForWake @ 0x140004C1C (PciBus_ArmForWake.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 * Callees:
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_DL @ 0x1400033A8 (WPP_RECORDER_SF_DL.c)
 *     WPP_RECORDER_SF_DLL @ 0x140003570 (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031308 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r15
  int v7; // r14d
  KSPIN_LOCK *v8; // r12
  int v9; // r8d
  KIRQL v10; // r13
  __int64 v11; // rdx
  int v12; // esi
  unsigned __int16 v13; // r9
  int v14; // edi
  int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  __int64 v18; // [rsp+20h] [rbp-48h]
  KIRQL v19; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 888), a2, a3, 0x20u, v18);
  if ( *(_DWORD *)(a1 + 288) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a1 + 144) )
  {
    v5 = 1;
    v6 = &PciExpressWakeStates;
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = &PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 568);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v19 = v10;
  v11 = v3 + 9LL * *(unsigned int *)(a1 + 632);
  v12 = v6[v11];
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v13 = 33;
LABEL_18:
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 888), v11, v9, v13, v18);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v13 = 34;
    goto LABEL_18;
  }
  if ( v12 != v7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        *(_DWORD *)(a1 + 632) = v12;
        v14 = v6[9 * v12 + 7];
        v12 = v6[9 * v12 + 8];
        if ( v14 )
        {
          do
          {
            v15 = v14 & -v14;
            switch ( v15 )
            {
              case 2:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x4000uLL);
                v14 &= ~2u;
                break;
              case 4:
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFBFFFuLL);
                v14 &= ~4u;
                break;
              case 8:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x8000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_45;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  LOBYTE(v11) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 888LL),
                    v11,
                    5,
                    37,
                    (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
                    a1);
                }
                if ( (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7LL) )
                {
LABEL_45:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFF7FFFFFFuLL);
                  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
                  {
                    PciRootPmeEventDispatcherRegisterEvent(a1, 1LL);
                  }
                  else
                  {
                    ExInterlockedInsertTailList(
                      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1120LL),
                      (PLIST_ENTRY)(a1 + 464),
                      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1288LL), 0, 0);
                  }
                }
                v14 &= ~8u;
                break;
              case 16:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x4000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_36;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  LOBYTE(v11) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 888LL),
                    v11,
                    5,
                    38,
                    (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
                    a1);
                }
                if ( (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7LL) )
                {
LABEL_36:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFBFFFFFFuLL);
                  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
                  {
                    PciRootPmeEventDispatcherRegisterEvent(a1, 3LL);
                  }
                  else
                  {
                    ExInterlockedInsertTailList(
                      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1152LL),
                      (PLIST_ENTRY)(a1 + 496),
                      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1336LL), 0, 0);
                  }
                }
                v14 &= ~0x10u;
                break;
              case 32:
                PciBus_PowerStateM(a1, 5, v9);
                v14 &= ~0x20u;
                break;
              case 64:
                if ( (*(_DWORD *)(a1 + 736) & 0x8000LL) != 0 )
                  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
                v14 &= ~0x40u;
                break;
              default:
                goto LABEL_52;
            }
          }
          while ( v14 );
LABEL_52:
          v10 = v19;
          v8 = (KSPIN_LOCK *)(a1 + 568);
        }
        if ( v12 == v7 )
          goto LABEL_70;
        if ( !v5 )
          break;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v16 = 39;
          goto LABEL_61;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v16 = 40;
LABEL_61:
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 888), v11, v9, v16, v18);
      }
    }
  }
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v17 = 35;
LABEL_69:
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 888), v11, v9, v17, v18);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v17 = 36;
    goto LABEL_69;
  }
LABEL_70:
  KeReleaseSpinLock(v8, v10);
}
