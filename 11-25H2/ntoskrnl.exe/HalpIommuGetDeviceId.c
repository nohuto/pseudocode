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

__int64 __fastcall HalpIommuGetDeviceId(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rsi
  struct _NAMED_PIPE_CREATE_PARAMETERS *DeviceAttachmentBaseRefWithTag; // rbx
  int v6; // edi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  USHORT v11; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h]
  __int64 v13; // [rsp+B8h] [rbp+6Fh] BYREF

  memset_0(&v11, 0, 0x50uLL);
  v13 = 0LL;
  v4 = 0LL;
  DeviceAttachmentBaseRefWithTag = (struct _NAMED_PIPE_CREATE_PARAMETERS *)IoGetDeviceAttachmentBaseRefWithTag(
                                                                             (__int64)a1,
                                                                             0x746C6644u);
  v6 = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 2u, DeviceAttachmentBaseRefWithTag, &v11);
  ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'tlfD');
  if ( v6 >= 0 )
  {
    v7 = guard_dispatch_icall_no_overrides(v12, 0LL, 0LL, &v13);
    v6 = v7;
    if ( v7 == -1073741789 )
    {
      if ( v13 )
      {
        v9 = HalpMmAllocCtxAlloc(v8, v13);
        v4 = v9;
        if ( v9 )
        {
          v6 = guard_dispatch_icall_no_overrides(v12, v13, v9, 0LL);
        }
        else
        {
          v6 = -1073741670;
        }
        goto LABEL_11;
      }
    }
    else if ( v7 < 0 )
    {
LABEL_11:
      guard_dispatch_icall_no_overrides(v12);
      goto LABEL_12;
    }
    v6 = -1073741823;
    goto LABEL_11;
  }
  if ( v6 != -1073741670 )
  {
    v6 = -1073741275;
  }
LABEL_12:
  *a2 = v4;
  return (unsigned int)v6;
}
