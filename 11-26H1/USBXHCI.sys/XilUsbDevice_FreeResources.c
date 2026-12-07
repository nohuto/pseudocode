/*
 * XREFs of XilUsbDevice_FreeResources
 * Callers:
 *     UsbDevice_EvtUsbDeviceCleanupCallback
 *     XilUsbDevice_Create
 * Callees:
 *     XilCoreUsbDevice_FreeResources
 */

void __fastcall XilUsbDevice_FreeResources(__int64 a1)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 49) )
  {
    v2 = (_QWORD *)a1;
  }
  XilCoreUsbDevice_FreeResources(v2);
  v3 = *(void **)(a1 + 72);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'ICHX');
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v4 = *(void **)(a1 + 88);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'ICHX');
    *(_QWORD *)(a1 + 88) = 0LL;
  }
}
