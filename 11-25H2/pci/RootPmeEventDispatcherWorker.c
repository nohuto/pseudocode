/*
 * XREFs of RootPmeEventDispatcherWorker @ 0x140020140
 * Callers:
 *     RootPmeEventDispatcher @ 0x14001FFE0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_SendD0Unlocked @ 0x140002750 (PciBus_SendD0Unlocked.c)
 *     PciBus_PassWakeEvent @ 0x140003910 (PciBus_PassWakeEvent.c)
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x140004510 (PciBus_CompleteWWPassive.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 *     ExpressRootPortPmeEventWorker @ 0x140005758 (ExpressRootPortPmeEventWorker.c)
 *     PciBus_RetireChildPowerIrps @ 0x140006700 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x140013EA8 (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     WPP_RECORDER_SF_L @ 0x140014A84 (WPP_RECORDER_SF_L.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x140025070 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140030FA4 (PciRootPmeEventDispatcherHandleEvent.c)
 */

char __fastcall RootPmeEventDispatcherWorker(unsigned __int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rbp
  int Default; // eax
  int v10; // edx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  PLIST_ENTRY v14; // rax
  PLIST_ENTRY v16; // rax
  PLIST_ENTRY v17; // rax
  PLIST_ENTRY v18; // rax
  KSPIN_LOCK *v19; // rsi
  _LIST_ENTRY *v20; // rbp
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r14
  KIRQL v23; // al
  __int64 v24; // rdx
  __int64 v25; // r8
  PLIST_ENTRY v26; // rax
  struct _IO_REMOVE_LOCK *v27; // rbx
  PLIST_ENTRY v28; // rax
  __int64 v29; // rdx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  KSPIN_LOCK *v33; // rsi
  _LIST_ENTRY *v34; // rbp
  PLIST_ENTRY v35; // rdi
  KIRQL v36; // al
  PLIST_ENTRY v37; // rax
  KSPIN_LOCK *v38; // rsi
  volatile signed __int64 **v39; // rdi
  KIRQL v40; // al
  volatile signed __int64 *v41; // rcx
  volatile signed __int64 *v42; // rdx
  struct _IO_REMOVE_LOCK *v43; // rbx
  PLIST_ENTRY v44; // rax
  __int64 v45; // rdx
  int v46; // r8d

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)a1;
    v7 = 1;
  }
  else
  {
    v6 = a1;
    v7 = 0;
  }
  v8 = a1 & -(__int64)(v7 != 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v4, v5);
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_L(Default, v10, 5, 13, (__int64)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids, a2);
  }
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)a2 <= 0xB )
      return PciRootPmeEventDispatcherHandleEvent(v8, (unsigned int)a2);
    return 0;
  }
  if ( a2 <= 5 )
  {
    if ( a2 == 5 )
    {
      while ( 1 )
      {
        v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1184), (PKSPIN_LOCK)(v6 + 1256));
        if ( !v28 )
          break;
        v27 = (struct _IO_REMOVE_LOCK *)&v28[-32];
        PciBus_RetireChildPowerIrps((__int64)&v28[-32], v29);
        IoReleaseRemoveLockEx(v27 + 1, (PVOID)0x74523044, 0x20u);
      }
    }
    else if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
            {
              while ( 1 )
              {
                v14 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1168), (PKSPIN_LOCK)(v6 + 1256));
                if ( !v14 )
                  break;
                PciBus_SendD0Unlocked(&v14[-28]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v16 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1152), (PKSPIN_LOCK)(v6 + 1256));
              if ( !v16 )
                break;
              PciBus_CancelWWPassive((__int64)&v16[-31]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v17 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1136), (PKSPIN_LOCK)(v6 + 1256));
            if ( !v17 )
              break;
            PciBus_CompleteWWPassive((__int64)&v17[-30]);
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v18 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1120), (PKSPIN_LOCK)(v6 + 1256));
          if ( !v18 )
            break;
          PciBus_SendWWPassive((char *)&v18[-29]);
        }
      }
    }
    else
    {
      v19 = (KSPIN_LOCK *)(v6 + 1256);
      v20 = (_LIST_ENTRY *)(v6 + 1104);
      while ( 1 )
      {
        v26 = ExInterlockedRemoveHeadList(v20, v19);
        if ( !v26 )
          break;
        v26->Blink = v26;
        p_Blink = (__int64)&v26[-163].Blink;
        v26->Flink = v26;
        Flink = v26[-162].Flink->Flink;
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
        *(_BYTE *)(p_Blink + 2593) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v23);
        if ( *(_DWORD *)(p_Blink + 2616) == 1 )
          ExpressRootPortPmeEventWorker(p_Blink, v24, v25);
        else
          ExpressRootPortSingletonPmeEventWorker(p_Blink, v24, v25);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
      }
    }
    return 0;
  }
  v30 = a2 - 6;
  if ( !v30 )
  {
    while ( 1 )
    {
      v44 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v6 + 1200), (PKSPIN_LOCK)(v6 + 1256));
      if ( !v44 )
        break;
      PciBus_PassWakeEvent((__int64)&v44[-27], v45, v46);
    }
    return 0;
  }
  v31 = v30 - 3;
  if ( v31 )
  {
    v32 = v31 - 1;
    if ( v32 )
    {
      if ( v32 == 1 )
      {
        v33 = (KSPIN_LOCK *)(v6 + 1256);
        v34 = (_LIST_ENTRY *)(v6 + 1232);
        while ( 1 )
        {
          v37 = ExInterlockedRemoveHeadList(v34, v33);
          if ( !v37 )
            break;
          v35 = v37 - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive(&v37[-34]);
          v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v35[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v35[46], 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v35[36].Blink, v36);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v35[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v38 = (KSPIN_LOCK *)(v6 + 1256);
      v39 = (volatile signed __int64 **)(v6 + 1216);
      while ( 1 )
      {
        v40 = KeAcquireSpinLockRaiseToDpc(v38);
        v41 = *v39;
        if ( *v39 == (volatile signed __int64 *)v39 )
          break;
        if ( *((volatile signed __int64 ***)v41 + 1) != v39
          || (v42 = (volatile signed __int64 *)*v41, *(volatile signed __int64 **)(*v41 + 8) != v41) )
        {
          __fastfail(3u);
        }
        *v39 = v42;
        v43 = (struct _IO_REMOVE_LOCK *)(v41 - 66);
        *((_QWORD *)v42 + 1) = v39;
        *((_QWORD *)v41 + 1) = v41;
        *v41 = (volatile signed __int64)v41;
        _InterlockedAnd64(v41 + 26, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock(v38, v40);
        if ( v43 )
        {
          PciBus_SendCancelWWBusPowerAvailablePassive((__int64)v43);
          IoReleaseRemoveLockEx(v43 + 1, (PVOID)0x20507757, 0x20u);
        }
      }
      KeReleaseSpinLock(v38, v40);
    }
    return 0;
  }
  return 1;
}
