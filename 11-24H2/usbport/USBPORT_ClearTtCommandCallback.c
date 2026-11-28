/*
 * XREFs of USBPORT_ClearTtCommandCallback @ 0x1800091C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x180009430 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 */

LONG __fastcall USBPORT_ClearTtCommandCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  struct _KEVENT *v5; // rbp
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // r8
  LONG result; // eax
  char v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+20h] [rbp-18h]

  v3 = a3[3];
  v4 = a3;
  v5 = (struct _KEVENT *)a3[6];
  USBPORT_DereferenceTt(a1, a3[5], a3[2], 1414818915LL);
  v11 = 0;
  USBPORT_DereferenceDeviceHandle(a1, v4[4], v3, 843281524LL, v11);
  LOBYTE(v12) = 0;
  USBPORT_DereferenceDeviceHandle(a1, v4[2], v3, 1111716980LL, v12);
  ExFreePoolWithTag(v4, 0x70627375u);
  v7 = USBPORT_TxAcquireLock(a1, 0LL);
  LOBYTE(v8) = 1;
  LOBYTE(v4) = v7;
  USBPORT_Core_iClearTTBufferComplete(a1, v3, v8);
  LOBYTE(v9) = (_BYTE)v4;
  result = USBPORT_TxReleaseLock(a1, 0LL, v9);
  if ( v5 )
    return KeSetEvent(v5, 0, 0);
  return result;
}
