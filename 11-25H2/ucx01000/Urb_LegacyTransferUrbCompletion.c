/*
 * XREFs of Urb_LegacyTransferUrbCompletion @ 0x140006080
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x140006380 (Etw_UrbComplete.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Urb_LegacyTransferUrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _FILE_OBJECT *Context)
{
  int Status; // ebp
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // eax
  int v10; // ecx
  $FE13FB118DC49B214D9A5BAEAF368DC7 *v11; // rdi
  bool v13; // zf
  __int64 v14; // rax
  unsigned int i; // edx
  __int64 v16; // rax
  __int64 v17; // rax

  Status = Irp->IoStatus.Status;
  v6 = *(_DWORD *)(&Context->Size + 1);
  Irp->IoStatus.Information = 0LL;
  if ( v6 != 0x40000000 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           Context->DeviceObject,
           off_14002B8C0);
    v8 = v7;
    if ( v6 >= 0 )
    {
      *(_QWORD *)(v7 + 424) = MEMORY[0xFFFFF78000000014];
      if ( Status < 0 )
      {
        switch ( Status )
        {
          case -1073741810:
            v9 = -1073713152;
            break;
          case -1073741670:
            v9 = -1073737728;
            break;
          case -1073741637:
            v9 = -1073738240;
            break;
          default:
            v9 = -1073676288;
            if ( Status != -1073741536 )
              v9 = -2147482880;
            break;
        }
        *(_DWORD *)(&Context->Size + 1) = v9;
      }
      goto LABEL_16;
    }
    ++*(_DWORD *)(v7 + 420);
    if ( _InterlockedExchange((volatile __int32 *)(v7 + 396), 0) == 1 )
    {
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v7 + 32),
              off_14002B8C0);
      (*(void (__fastcall **)(_QWORD, _QWORD))(v17 + 448))(*(_QWORD *)(v17 + 432), *(_QWORD *)(v8 + 40));
    }
    if ( v6 > -1073738240 )
    {
      switch ( v6 )
      {
        case -1073737728:
          v10 = -1073741670;
          goto LABEL_15;
        case -1073713152:
          v10 = -1073741810;
          goto LABEL_15;
        case -1073676288:
          v10 = -1073741536;
          goto LABEL_15;
      }
    }
    else
    {
      if ( v6 == -1073738240 )
      {
        v10 = -1073741637;
LABEL_15:
        Irp->IoStatus.Status = v10;
        goto LABEL_16;
      }
      if ( v6 == -2147483136 || v6 == -2147482880 || v6 == -2147482112 || v6 == -1073739264 )
      {
        v10 = -1073741811;
        goto LABEL_15;
      }
    }
    v10 = -1073741823;
    goto LABEL_15;
  }
  *(_DWORD *)(&Context->Size + 1) = -1073676288;
  Irp->IoStatus.Status = -1073741536;
  v13 = Context->Size == 10;
  HIDWORD(Context->FsContext2) = 0;
  if ( v13 )
  {
    for ( i = 0;
          i < Context->Lock.Header.SignalState;
          *((_DWORD *)&Context->Lock.Header.WaitListHead.Blink + 3 * v16 + 1) = -1 )
    {
      v16 = i++;
    }
    LODWORD(Context->Lock.Header.WaitListHead.Flink) = 0;
  }
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context->DeviceObject,
          off_14002B8C0);
  ++*(_DWORD *)(v14 + 420);
LABEL_16:
  v11 = &Irp->Tail.Overlay.64;
  if ( Irp->PendingReturned )
    v11->CurrentStackLocation->Control |= 1u;
  switch ( Context->Size )
  {
    case 8:
    case 9:
    case 0xA:
    case 0x32:
    case 0x37:
    case 0x38:
      v11 = &Irp->Tail.Overlay.64;
      goto LABEL_19;
    case 0x39:
    case 0x3A:
      break;
    default:
LABEL_19:
      if ( ((__int64)Context->Vpb & 0x20000000) != 0 )
      {
        MmUnlockPages((PMDL)Context->PrivateCacheMap);
        IoFreeMdl((PMDL)Context->PrivateCacheMap);
        LODWORD(Context->Vpb) &= ~0x20000000u;
        Context->PrivateCacheMap = 0LL;
      }
      break;
  }
  if ( Context == v11->CurrentStackLocation->FileObject )
    HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
