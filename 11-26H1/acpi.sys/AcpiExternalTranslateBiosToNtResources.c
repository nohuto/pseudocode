/*
 * XREFs of AcpiExternalTranslateBiosToNtResources
 * Callers:
 *     PnpiBiosFunctionConfigToNtIoDescriptor
 *     PnpiBiosGpioInterruptIoToNtIoDescriptor
 *     PnpiBiosSerialBusToIoDescriptor
 *     PnpiBiosVendorToNtIoDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiCheckExternalConnection
 *     ACPIInternalGetDeviceExtension
 *     ExternalRequestBiosNameDeviceAssociation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiExternalTranslateBiosToNtResources(
        ULONG_PTR a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _OWORD *a5)
{
  __int64 DeviceExtension; // rbp
  char *v9; // rdi
  int v10; // ebx
  __int64 (__fastcall *v11)(_QWORD, ULONG_PTR, __int64, _QWORD, int, char *, SIZE_T *); // r12
  unsigned int v12; // esi
  unsigned int v13; // eax
  char *Pool2; // rax
  int v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // rax
  char v19[8]; // [rsp+30h] [rbp-68h]
  SIZE_T NumberOfBytes[11]; // [rsp+40h] [rbp-58h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  LODWORD(NumberOfBytes[0]) = 120;
  v9 = 0LL;
  AcpiCheckExternalConnection();
  v10 = -1073741822;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&ExternalTranslatorInterfaceLock, 1u);
  if ( ExternalTranslationInterface )
  {
    v11 = (__int64 (__fastcall *)(_QWORD, ULONG_PTR, __int64, _QWORD, int, char *, SIZE_T *))*((_QWORD *)ExternalTranslationInterface
                                                                                             + 7);
    v12 = 0;
    v13 = NumberOfBytes[0];
    while ( v12 < 2 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'XpcA');
      v9 = Pool2;
      if ( !Pool2 )
      {
        v10 = -1073741670;
        break;
      }
      v10 = v11(*((_QWORD *)ExternalTranslationInterface + 5), a1, a2, a3, a4, Pool2, NumberOfBytes);
      if ( v10 < 0 )
      {
        ExFreePoolWithTag(v9, 'XpcA');
        v9 = 0LL;
      }
      if ( v10 != -1073741789 )
      {
        break;
      }
      v13 = NumberOfBytes[0];
      if ( !LODWORD(NumberOfBytes[0]) )
      {
        break;
      }
      ++v12;
    }
  }
  ExReleaseResourceLite(&ExternalTranslatorInterfaceLock);
  KeLeaveCriticalRegion();
  if ( v10 >= 0 )
  {
    v15 = NumberOfBytes[0];
    if ( LODWORD(NumberOfBytes[0]) < 0x38 )
    {
LABEL_13:
      v10 = -1073741637;
      goto LABEL_22;
    }
    *a5 = *(_OWORD *)(v9 + 8);
    a5[1] = *(_OWORD *)(v9 + 24);
    v16 = *((_DWORD *)v9 + 11);
    if ( v16 )
    {
      v17 = *((unsigned int *)v9 + 10);
      if ( v16 > v15 - (int)v17 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xAu,
            (LPGUID)&WPP_8cd4999731163fb3621cd0c511e30926_Traceguids);
        }
        goto LABEL_13;
      }
      v10 = ExternalRequestBiosNameDeviceAssociation(&v9[v17], DeviceExtension, a4);
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v19 = v10;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xBu,
            (LPGUID)&WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
            DeviceExtension,
            *(_QWORD *)v19);
        }
        v10 = 0;
      }
    }
  }
LABEL_22:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'XpcA');
  }
  return (unsigned int)v10;
}
