/*
 * XREFs of USBC_ParentSystemControl @ 0x14002CBD8
 * Callers:
 *     USBC_SystemControl @ 0x14002CB98 (USBC_SystemControl.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 */

__int64 __fastcall USBC_ParentSystemControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbx
  _DEVICE_OBJECT *v4; // rdx
  unsigned __int32 v5; // esi
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  IrpDisposition = IrpProcessed;
  v3 = a1;
  if ( *(_BYTE *)(a1 + 1160) && wmiInit )
  {
    v5 = WmiSystemControl((PWMILIB_CONTEXT)(a1 + 1168), *(PDEVICE_OBJECT *)(a1 + 32), a2, &IrpDisposition);
    if ( IrpDisposition == IrpProcessed )
    {
LABEL_7:
      UsbcReleaseRemoveLock(v3, (__int64)a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), a2, 0x20u);
      return v5;
    }
    if ( IrpDisposition == IrpNotCompleted )
    {
      IofCompleteRequest(a2, 0);
      goto LABEL_7;
    }
    v4 = *(_DEVICE_OBJECT **)(v3 + 40);
    a1 = v3;
  }
  else
  {
    v4 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  return (unsigned int)UsbcForwardIrp(a1, v4, a2);
}
