/*
 * XREFs of PciProcessNewRootBus
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressProcessNewRootComplex
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciHibernateInfoReset
 *     PciQueryRootBusInterface
 *     PciRootInitializePmeDispatcher
 *     PciRootInitializePmeDispatcherLegacy
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // rdi
  int RootBusInterface; // ebx
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 *v11; // rdx
  _EVENT_DATA_DESCRIPTOR *v12; // rax
  int v13; // eax
  __int64 v15[5]; // [rsp+30h] [rbp-78h] BYREF
  int v16; // [rsp+58h] [rbp-50h]
  int v17; // [rsp+5Ch] [rbp-4Ch]
  char v18; // [rsp+60h] [rbp-48h] BYREF
  const char *v19; // [rsp+80h] [rbp-28h]
  int v20; // [rsp+88h] [rbp-20h]
  int v21; // [rsp+8Ch] [rbp-1Ch]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xCA8uLL, 'BicP');
  v3 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v5 = (__int64)(Pool2 + 194);
  Pool2[2] = a1;
  *(_QWORD *)(a1 + 136) = Pool2;
  KeInitializeSpinLock(Pool2 + 194);
  RtlInitializeBitMap((PRTL_BITMAP)(v5 + 8), (PULONG)(v5 + 24), 0x100u);
  PciHibernateInfoReset(v5);
  RootBusInterface = PciQueryRootBusInterface(v3);
  if ( RootBusInterface < 0 )
  {
    goto LABEL_22;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v3 + 32) + 64LL))(
    *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL),
    v3 + 40);
  v6 = *(_DWORD *)(v3 + 40);
  *(_DWORD *)(a1 + 288) = v6;
  v7 = v6 - 2;
  if ( !v7 )
  {
    goto LABEL_17;
  }
  if ( v7 != 1 )
  {
    goto LABEL_18;
  }
  RootBusInterface = ExpressProcessNewRootComplex(a1);
  if ( RootBusInterface < 0 )
  {
LABEL_22:
    ExFreePoolWithTag((PVOID)v3, 'BicP');
    *(_QWORD *)(a1 + 136) = 0LL;
    return (unsigned int)RootBusInterface;
  }
  if ( (*(_DWORD *)(v3 + 72) & 0x10) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 || (TestOscOverride & 0x10) != 0 )
  {
    if ( (unsigned int)dword_1400442C0 <= 5 || !tlgKeywordOn() )
    {
      goto LABEL_17;
    }
    v21 = 0;
    v19 = "Native";
    v11 = (unsigned __int8 *)&dword_14003DCEA;
    v12 = (_EVENT_DATA_DESCRIPTOR *)&v18;
    v20 = 7;
  }
  else
  {
    if ( (unsigned int)dword_1400442C0 <= 5 || !tlgKeywordOn() )
    {
      goto LABEL_17;
    }
    v17 = 0;
    v15[4] = (__int64)"BIOS Controlled";
    v11 = (unsigned __int8 *)&unk_14003DCB8;
    v12 = (_EVENT_DATA_DESCRIPTOR *)v15;
    v16 = 16;
  }
  tlgWriteTransfer_EtwWriteTransfer(v8, v11, v9, v10, 3u, v12);
LABEL_17:
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x10uLL);
LABEL_18:
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = PciRootInitializePmeDispatcher(v3);
  }
  else
  {
    v13 = PciRootInitializePmeDispatcherLegacy((_QWORD *)v3);
  }
  RootBusInterface = v13;
  if ( v13 < 0 )
  {
    goto LABEL_22;
  }
  return (unsigned int)RootBusInterface;
}
