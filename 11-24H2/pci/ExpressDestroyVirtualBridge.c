/*
 * XREFs of ExpressDestroyVirtualBridge @ 0x14001FB28
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     PciDestroyHotPlugController @ 0x14001BC14 (PciDestroyHotPlugController.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x140050664 (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

void __fastcall ExpressDestroyVirtualBridge(char *P)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbx
  char *v5; // rcx
  char *i; // rax
  struct _KEVENT *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  KIRQL v10; // al
  char **v11; // r9
  PVOID *v12; // rdx
  __int64 v13; // rbx
  char *v14; // rcx
  char *j; // rax
  void (__fastcall *v16)(_QWORD); // rax

  v2 = *(_DWORD *)P - 4;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      v8 = (_QWORD *)*((_QWORD *)P + 296);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      *((_QWORD *)P + 296) = 0LL;
      ExFreePoolWithTag(v8, 0x42696350u);
      goto LABEL_35;
    }
    if ( v3 != 1 )
      goto LABEL_35;
    if ( P[2432] && *((_QWORD *)P + 305) )
    {
      PciDestroyHotPlugController((__int64 *)P + 305);
      ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 264LL));
    }
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v4 = *((_QWORD *)P + 319);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v5 = *(char **)(v4 + 8);
    if ( v5 == P )
    {
      *(_QWORD *)(v4 + 8) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( i = (char *)*((_QWORD *)v5 + 9); i; i = (char *)*((_QWORD *)i + 9) )
      {
        if ( i == P )
        {
          *((_QWORD *)v5 + 9) = *((_QWORD *)P + 9);
          break;
        }
        v5 = i;
      }
    }
    v7 = &PciGlobalLock;
  }
  else
  {
    if ( P[2432] && *((_QWORD *)P + 305) )
      PciDestroyHotPlugController((__int64 *)P + 305);
    if ( !(unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = *(_QWORD *)(**((_QWORD **)P + 1) + 136LL);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1256));
      v11 = (char **)*((_QWORD *)P + 325);
      if ( v11[1] != P + 2600 || (v12 = (PVOID *)*((_QWORD *)P + 326), *v12 != P + 2600) )
        __fastfail(3u);
      *v12 = v11;
      v11[1] = (char *)v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1256), v10);
    }
    ObfDereferenceObject(*(PVOID *)(**((_QWORD **)P + 1) + 264LL));
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v13 = *((_QWORD *)P + 2);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v13 + 32), Executive, 0, 0, 0LL);
    v14 = *(char **)(v13 + 24);
    if ( v14 == P )
    {
      *(_QWORD *)(v13 + 24) = *((_QWORD *)P + 9);
    }
    else
    {
      for ( j = (char *)*((_QWORD *)v14 + 9); j; j = (char *)*((_QWORD *)j + 9) )
      {
        if ( j == P )
        {
          *((_QWORD *)v14 + 9) = *((_QWORD *)P + 9);
          break;
        }
        v14 = j;
      }
    }
    v7 = (struct _KEVENT *)(v13 + 32);
  }
  KeSetEvent(v7, 0, 0);
  KeLeaveCriticalRegion();
LABEL_35:
  IoUninitializeWorkItem(*((PIO_WORKITEM *)P + 289));
  ExFreePoolWithTag(*((PVOID *)P + 289), 0x42696350u);
  v16 = (void (__fastcall *)(_QWORD))*((_QWORD *)P + 4);
  if ( v16 )
    v16(*(_QWORD *)(*((_QWORD *)P + 1) + 1040LL));
  ExFreePoolWithTag(P, 0x42696350u);
}
