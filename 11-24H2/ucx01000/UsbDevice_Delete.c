/*
 * XREFs of UsbDevice_Delete @ 0x1400135C0
 * Callers:
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004148 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  KIRQL v5; // r12
  __int64 v6; // rbx
  ULONG_PTR v7; // rbx
  __int64 v8; // rax
  KSPIN_LOCK *v9; // rsi
  KIRQL v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 i; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rbx
  KIRQL v17; // al
  int v19; // [rsp+30h] [rbp-30h]
  int v20; // [rsp+38h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-10h] BYREF

  v21 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002B8C0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 456));
  v6 = *(_QWORD *)(v3 + 464);
  if ( v6 != v3 + 464 )
  {
    v7 = v6 - 56;
    do
    {
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(v7 + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, v7, *(_QWORD *)(v7 + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(v7 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v8 = *(_QWORD *)(v7 + 56);
      v7 = v8 - 56;
    }
    while ( v3 + 464 != v8 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 456), v5);
  v9 = (KSPIN_LOCK *)(v4 + 488);
  *(_BYTE *)(v3 + 418) = 1;
  v10 = KeAcquireSpinLockRaiseToDpc(v9);
  v11 = *(_QWORD *)(v3 + 96);
  if ( v11 == v3 + 96 )
  {
    *((_QWORD *)&v21 + 1) = &v21;
    *(_QWORD *)&v21 = &v21;
  }
  else
  {
    v21 = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v11 + 8) = &v21;
    **((_QWORD **)&v21 + 1) = &v21;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock(v9, v10);
  v12 = v21 - 192;
  for ( i = v21; ; i = v16 + 192 )
  {
    v16 = *(_QWORD *)i - 192LL;
    if ( &v21 == (__int128 *)i )
      break;
    v14 = *(_QWORD *)i;
    if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v15 = *(_QWORD **)(i + 8), *v15 != i) )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(i + 8) = 0LL;
    *(_QWORD *)i = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v12 + 288), 0xEBE30061);
    v12 = v16;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    v20 = *(_DWORD *)(v3 + 284);
    v19 = *(_DWORD *)(v3 + 268);
    McTemplateK0pppqqQ6_EtwWriteTransfer(
      (__int64)&v21,
      (__int64)&UCX_ETW_EVENT_UCX_DEVICE_DELETE,
      0LL,
      *(_QWORD *)(*(_QWORD *)(v3 + 24) + 40LL),
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(v3 + 16),
      v19,
      v20,
      v3 + 292);
  }
  v17 = KeAcquireSpinLockRaiseToDpc(v9);
  *(_BYTE *)(v3 + 419) = 1;
  KeReleaseSpinLock(v9, v17);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a2);
}
