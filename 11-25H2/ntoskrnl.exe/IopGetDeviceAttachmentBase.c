/*
 * XREFs of IopGetDeviceAttachmentBase
 * Callers:
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCompleteUnloadOrDelete
 *     IopGetDevicePDO
 *     IopVerifyDriverObjectOnStack
 * Callees:
 *     <none>
 */

__int64 __fastcall IopGetDeviceAttachmentBase(struct _DEVICE_OBJECT *a1)
{
  struct _DEVICE_OBJECT *v1; // rdx
  PDEVICE_OBJECT i; // rcx

  v1 = a1;
  for ( i = a1->DeviceObjectExtension->AttachedTo; i; i = i->DeviceObjectExtension->AttachedTo )
  {
    v1 = i;
  }
  return (__int64)v1;
}
