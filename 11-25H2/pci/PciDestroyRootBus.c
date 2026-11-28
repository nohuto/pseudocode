/*
 * XREFs of PciDestroyRootBus @ 0x140030E48
 * Callers:
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     ExpressDestroyRootComplex @ 0x14006517C (ExpressDestroyRootComplex.c)
 *     PciRootStopPmeDispatcher @ 0x140065B6C (PciRootStopPmeDispatcher.c)
 */

void __fastcall PciDestroyRootBus(__int64 a1)
{
  PVOID *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbp
  void *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  void (__fastcall *v8)(_QWORD); // rax

  v2 = (PVOID *)(a1 + 136);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = 0LL;
    v4 = 2LL;
    do
    {
      PciRootStopPmeDispatcher((char *)*v2 + v3 + 1640);
      v3 += 800LL;
      --v4;
    }
    while ( v4 );
  }
  else if ( *((_QWORD *)*v2 + 156) )
  {
    KeSetEvent((PRKEVENT)((char *)*v2 + 1480), 0, 0);
    KeWaitForSingleObject(*((PVOID *)*v2 + 156), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*((PVOID *)*v2 + 156));
  }
  v5 = (void *)*((_QWORD *)*v2 + 3);
  if ( v5 )
    ExpressDestroyRootComplex(v5);
  v6 = *((_QWORD *)*v2 + 1);
  if ( v6 && (PciSystemWideHackFlags & 8) == 0 )
    RtlClearBits(
      (PRTL_BITMAP)(v6 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 292),
      (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292) + 1);
  v7 = (_QWORD *)*((_QWORD *)*v2 + 4);
  v8 = (void (__fastcall *)(_QWORD))v7[3];
  if ( v8 )
    v8(v7[1]);
  ExFreePoolWithTag(v7, 0x42696350u);
  ExFreePoolWithTag(*v2, 0x42696350u);
  *v2 = 0LL;
}
