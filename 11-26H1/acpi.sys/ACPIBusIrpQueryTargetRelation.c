/*
 * XREFs of ACPIBusIrpQueryTargetRelation
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIInternalDeviceQueryDeviceRelations
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qDqss
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIBusIrpQueryTargetRelation(PVOID Object, char a2, PVOID *a3)
{
  _QWORD *DeviceExtension; // rbx
  PVOID Pool2; // rax
  NTSTATUS v8; // edi
  _QWORD *v9; // rax
  char v11; // r10
  const char *v12; // rax
  const char *v13; // r8
  __int64 v14; // rdx
  char v15; // r10
  const char *v16; // rax
  const char *v17; // r8
  __int64 v18; // rdx

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'IpcA');
  *a3 = Pool2;
  if ( Pool2 )
  {
    v8 = ObReferenceObjectByPointer(Object, 0, 0LL, 0);
    if ( v8 < 0 )
    {
      v15 = 0;
      v16 = byte_140073290;
      v17 = byte_140073290;
      if ( DeviceExtension )
      {
        v18 = DeviceExtension[1];
        v15 = (char)DeviceExtension;
        if ( (v18 & 0x200000000000LL) != 0 )
        {
          v16 = (const char *)DeviceExtension[76];
          if ( (v18 & 0x400000000000LL) != 0 )
          {
            v17 = (const char *)DeviceExtension[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x38u,
          (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          a2,
          v8,
          v15,
          v16,
          v17);
      }
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      v9 = *a3;
      *(_DWORD *)v9 = 1;
      v9[1] = Object;
    }
    return (unsigned int)v8;
  }
  else
  {
    v11 = 0;
    v12 = byte_140073290;
    v13 = byte_140073290;
    if ( DeviceExtension )
    {
      v14 = DeviceExtension[1];
      v11 = (char)DeviceExtension;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v12 = (const char *)DeviceExtension[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v13 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x37u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        a2,
        16,
        v11,
        v12,
        v13);
    }
    return 3221225626LL;
  }
}
