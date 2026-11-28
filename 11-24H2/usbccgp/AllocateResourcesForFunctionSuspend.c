/*
 * XREFs of AllocateResourcesForFunctionSuspend @ 0x14002D4EC
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     USBD_UrbAllocate @ 0x14000ACE0 (USBD_UrbAllocate.c)
 */

__int64 __fastcall AllocateResourcesForFunctionSuspend(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  int v5; // edx
  __int64 v6; // rbx
  int v7; // r9d
  _DEVICE_OBJECT *v8; // rcx
  PIO_WORKITEM WorkItem; // rax
  PIRP Irp; // rax
  unsigned __int16 v11; // r9
  PIO_WORKITEM v12; // rax
  __int64 v13; // rcx
  PIRP v14; // rax
  __int64 result; // rax
  NTSTATUS v16; // esi

  Pool2 = ExAllocatePool2(64LL, 104LL, 1130525525LL);
  v6 = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 64;
LABEL_7:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v5, 8, v7, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  v8 = *(_DEVICE_OBJECT **)(a2 + 224);
  *(_QWORD *)(a2 + 384) = Pool2;
  WorkItem = IoAllocateWorkItem(v8);
  *(_QWORD *)(v6 + 8) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 65;
      goto LABEL_7;
    }
    return 3221225626LL;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *(_QWORD *)(v6 + 40) = Irp;
  if ( !Irp )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v11 = 66;
    goto LABEL_17;
  }
  v12 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a2 + 224));
  *(_QWORD *)(v6 + 80) = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v13 = *(_QWORD *)(a1 + 1376);
    v11 = 67;
LABEL_18:
    WPP_RECORDER_SF_d(v13, 2u, 8u, v11, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, -1073741670);
    return 3221225626LL;
  }
  v14 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *(_QWORD *)(v6 + 72) = v14;
  if ( !v14 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v11 = 68;
LABEL_17:
    v13 = *(_QWORD *)(a2 + 392);
    goto LABEL_18;
  }
  v16 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1352), (PURB *)(v6 + 64));
  if ( v16 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)v6);
    *(_WORD *)(v6 + 58) = 0;
    result = 0LL;
    *(_BYTE *)(v6 + 56) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x45u,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        v16);
    return (unsigned int)v16;
  }
  return result;
}
