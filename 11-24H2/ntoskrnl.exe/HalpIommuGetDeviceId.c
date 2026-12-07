/*
 * XREFs of HalpIommuGetDeviceId
 * Callers:
 *     HalpQueryIommuReservedRegionInformation
 *     IommuDomainAttachDevice
 *     IommupCreateDeviceId
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxAlloc
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoQueryInterface
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpIommuGetDeviceId(_QWORD *Object, _QWORD *a2)
{
  struct _NAMED_PIPE_CREATE_PARAMETERS *DeviceAttachmentBaseRefWithTag; // rbx
  int v5; // edi
  int v6; // eax
  USHORT v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]

  memset_0(&v8, 0, 0x50uLL);
  DeviceAttachmentBaseRefWithTag = (struct _NAMED_PIPE_CREATE_PARAMETERS *)IoGetDeviceAttachmentBaseRefWithTag(
                                                                             Object,
                                                                             'tlfD');
  v5 = IoQueryInterface(Object, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 2u, DeviceAttachmentBaseRefWithTag, &v8);
  ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'tlfD');
  if ( v5 >= 0 )
  {
    v6 = guard_dispatch_icall_no_overrides(v9);
    v5 = v6;
    if ( v6 == -1073741789 || v6 >= 0 )
    {
      v5 = -1073741823;
    }
    guard_dispatch_icall_no_overrides(v9);
  }
  else if ( v5 != -1073741670 )
  {
    v5 = -1073741275;
  }
  *a2 = 0LL;
  return (unsigned int)v5;
}
