/*
 * XREFs of RootPmeEventDispatcherWorker
 * Callers:
 *     RootPmeEventDispatcher
 * Callees:
 *     ExpressRootPortPmeEventWorker
 *     ExpressRootPortSingletonPmeEventWorker
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciBus_CancelWWPassive
 *     PciBus_CompleteWWPassive
 *     PciBus_PassWakeEvent
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciBus_RetireChildPowerIrps
 *     PciBus_SendCancelWWBusPowerAvailablePassive
 *     PciBus_SendD0Unlocked
 *     PciBus_SendWWPassive
 *     PciRootPmeEventDispatcherHandleEvent
 *     WPP_RECORDER_SF_L
 */

char __fastcall RootPmeEventDispatcherWorker(unsigned __int64 a1, int a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  unsigned __int64 v6; // rbp
  RECORDER_LOG Default; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  PLIST_ENTRY v11; // rax
  PLIST_ENTRY v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  PLIST_ENTRY v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  PLIST_ENTRY v19; // rax
  KSPIN_LOCK *v20; // rsi
  _LIST_ENTRY *v21; // rbp
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Flink; // r14
  KIRQL v24; // al
  __int64 v25; // rdx
  __int64 v26; // r8
  PLIST_ENTRY v27; // rax
  _IO_REMOVE_LOCK *v28; // rbx
  PLIST_ENTRY v29; // rax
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
  _IO_REMOVE_LOCK *v43; // rbx
  PLIST_ENTRY v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8

  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(_QWORD *)a1;
    v5 = 1;
  }
  else
  {
    v4 = a1;
    v5 = 0;
  }
  v6 = a1 & -(__int64)(v5 != 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_L(Default, 5u, 5u, 0xDu, (LPGUID)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids, a2);
  }
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)a2 <= 0xB )
    {
      return PciRootPmeEventDispatcherHandleEvent(v6, a2);
    }
    return 0;
  }
  if ( a2 <= 5 )
  {
    if ( a2 == 5 )
    {
      while ( 1 )
      {
        v29 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1184), (PKSPIN_LOCK)(v4 + 1256));
        if ( !v29 )
        {
          break;
        }
        v28 = (_IO_REMOVE_LOCK *)&v29[-32];
        PciBus_RetireChildPowerIrps((__int64)&v29[-32]);
        IoReleaseRemoveLockEx(v28 + 1, (PVOID)0x74523044, 0x20u);
      }
    }
    else if ( a2 )
    {
      v8 = a2 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              while ( 1 )
              {
                v11 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1168), (PKSPIN_LOCK)(v4 + 1256));
                if ( !v11 )
                {
                  break;
                }
                PciBus_SendD0Unlocked((__int64)&v11[-28]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1152), (PKSPIN_LOCK)(v4 + 1256));
              if ( !v13 )
              {
                break;
              }
              PciBus_CancelWWPassive((__int64)&v13[-31], v14, v15);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v16 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1136), (PKSPIN_LOCK)(v4 + 1256));
            if ( !v16 )
            {
              break;
            }
            PciBus_CompleteWWPassive((__int64)&v16[-30], v17, v18);
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v19 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1120), (PKSPIN_LOCK)(v4 + 1256));
          if ( !v19 )
          {
            break;
          }
          PciBus_SendWWPassive((__int64)&v19[-29]);
        }
      }
    }
    else
    {
      v20 = (KSPIN_LOCK *)(v4 + 1256);
      v21 = (_LIST_ENTRY *)(v4 + 1104);
      while ( 1 )
      {
        v27 = ExInterlockedRemoveHeadList(v21, v20);
        if ( !v27 )
        {
          break;
        }
        v27->Blink = v27;
        p_Blink = (__int64)&v27[-163].Blink;
        v27->Flink = v27;
        Flink = v27[-162].Flink->Flink;
        v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
        *(_BYTE *)(p_Blink + 2593) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v24);
        if ( *(_DWORD *)(p_Blink + 2616) == 1 )
        {
          ExpressRootPortPmeEventWorker(p_Blink, v25, v26);
        }
        else
        {
          ExpressRootPortSingletonPmeEventWorker(p_Blink, v25, v26);
        }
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
      v44 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v4 + 1200), (PKSPIN_LOCK)(v4 + 1256));
      if ( !v44 )
      {
        break;
      }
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
        v33 = (KSPIN_LOCK *)(v4 + 1256);
        v34 = (_LIST_ENTRY *)(v4 + 1232);
        while ( 1 )
        {
          v37 = ExInterlockedRemoveHeadList(v34, v33);
          if ( !v37 )
          {
            break;
          }
          v35 = v37 - 34;
          PciBus_PoFxDripsWatchdogCallbackPassive((__int64)&v37[-34]);
          v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v35[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v35[46], 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v35[36].Blink, v36);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v35[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v38 = (KSPIN_LOCK *)(v4 + 1256);
      v39 = (volatile signed __int64 **)(v4 + 1216);
      while ( 1 )
      {
        v40 = KeAcquireSpinLockRaiseToDpc(v38);
        v41 = *v39;
        if ( *v39 == (volatile signed __int64 *)v39 )
        {
          break;
        }
        if ( *((volatile signed __int64 ***)v41 + 1) != v39
          || (v42 = (volatile signed __int64 *)*v41, *(volatile signed __int64 **)(*v41 + 8) != v41) )
        {
          __fastfail(3u);
        }
        *v39 = v42;
        v43 = (_IO_REMOVE_LOCK *)(v41 - 66);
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
