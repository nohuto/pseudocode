/*
 * XREFs of XilDeviceSlot_ReleaseHardware
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     XilCoreDeviceSlot_FreeResources
 *     XilDeviceSlot_FreeSecureResources
 */

void __fastcall XilDeviceSlot_ReleaseHardware(__int64 a1)
{
  __int64 *v2; // rcx
  void *v3; // rcx

  v2 = (__int64 *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 80) )
  {
    XilDeviceSlot_FreeSecureResources(v2);
    v3 = *(void **)(a1 + 24);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'ICHX');
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  else
  {
    XilCoreDeviceSlot_FreeResources((__int64)v2);
  }
}
