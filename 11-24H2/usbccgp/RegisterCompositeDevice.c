/*
 * XREFs of RegisterCompositeDevice @ 0x140029B1C
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x14000FCA0 (USBD_BuildRegisterCompositeDevice.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 */

void __fastcall RegisterCompositeDevice(__int64 a1)
{
  char v1; // dl
  ULONG v2; // r8d
  USBD_HANDLE v4; // rcx
  PIRP Irp; // rax
  _IRP *v6; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _IRP *Pool2; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v9; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 1370);
  v2 = *(_DWORD *)(a1 + 116);
  v4 = *(USBD_HANDLE *)(a1 + 1352);
  memset(&v9, 0, sizeof(v9));
  USBD_BuildRegisterCompositeDevice(v4, (COMPOSITE_DEVICE_CAPABILITIES)(v1 & 1), v2, &v9);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Pool2 = (_IRP *)ExAllocatePool2(64LL, (unsigned int)(8 * *(_DWORD *)(a1 + 116)), 1130525525LL);
    if ( Pool2 )
    {
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&v9;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784131;
      v6->AssociatedIrp.MasterIrp = Pool2;
      if ( (int)CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v6, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(Pool2, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1369) = 1;
        *(_QWORD *)(a1 + 1360) = Pool2;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x4Bu,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        -1073741670);
    }
    IoFreeIrp(v6);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x4Au,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      -1073741670);
  }
}
