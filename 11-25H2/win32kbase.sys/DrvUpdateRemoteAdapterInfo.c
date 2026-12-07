/*
 * XREFs of ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 *     DrvUpdateRemoteGraphicsDeviceList
 * Callees:
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvUpdateRemoteAdapterInfo(struct tagGRAPHICS_DEVICE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v5; // r14d
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 DxgkWin32kInterface; // rax
  unsigned int i; // esi
  PVOID v11; // rcx
  void *v12; // rcx
  PVOID P; // [rsp+50h] [rbp-89h] BYREF
  PFILE_OBJECT FileObject; // [rsp+58h] [rbp-81h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-79h] BYREF
  __int128 v17; // [rsp+70h] [rbp-69h] BYREF
  __int128 v18; // [rsp+80h] [rbp-59h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-49h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-11h]
  int v21; // [rsp+D0h] [rbp-9h]
  __int64 v22; // [rsp+D8h] [rbp-1h]
  __int128 v23; // [rsp+E0h] [rbp+7h]
  __int128 v24; // [rsp+F0h] [rbp+17h]
  unsigned int v25; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+150h] [rbp+77h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+158h] [rbp+7Fh] BYREF

  v17 = 0LL;
  P = 0LL;
  v4 = 0;
  v18 = 0LL;
  DeviceObject = 0LL;
  v5 = 0;
  FileObject = 0LL;
  DestinationString = 0LL;
  v25 = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_DWORD *)(v8 + 2920) )
  {
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 288;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.DefaultType = 0x4000000;
    QueryTable.EntryContext = &v25;
    QueryTable.DefaultData = 0LL;
    QueryTable.DefaultLength = 4;
    v20 = 0LL;
    v21 = 0;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v4 = RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    if ( v4 < 0 )
    {
LABEL_21:
      *(_OWORD *)(v8 + 2944) = 0LL;
      *(_OWORD *)(v8 + 2960) = 0LL;
      v12 = *(void **)(v8 + 2936);
      if ( v12 )
      {
        if ( *(_DWORD *)(v8 + 2920) )
        {
          ObfDereferenceObject(v12);
        }
        else
        {
          v26 = 0LL;
          *(_QWORD *)(v8 + 2924) = 0LL;
        }
        *(_QWORD *)(v8 + 2936) = 0LL;
      }
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        if ( i > v25 )
        {
          v4 = -1073741772;
          goto LABEL_21;
        }
        v4 = RtlStringCchPrintfW((unsigned __int16 *)(v8 + 2944), 32LL, L"\\Device\\Video%d", i);
        if ( v4 < 0 )
        {
          goto LABEL_21;
        }
        RtlInitUnicodeString(&DestinationString, (PCWSTR)(v8 + 2944));
        if ( IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject) >= 0 )
        {
          v4 = GreDeviceIoControlImpl(DeviceObject, 0x232033u, 0LL, 0, &v17, 0x20u, (unsigned int *)&v26, 1u, 1);
          if ( v4 >= 0 && (_QWORD)v18 == *(_QWORD *)(v8 + 2924) )
          {
            if ( *(_DWORD *)(v8 + 2920) )
            {
              v4 = DrvForceChildDeviceReenumeration(DeviceObject, (struct _DEVICE_RELATIONS **)&P);
              if ( v4 >= 0 )
              {
                v11 = P;
                *(_QWORD *)(v8 + 2936) = *((_QWORD *)P + 1);
                ExFreePoolWithTag(v11, 0);
              }
            }
            v5 = 1;
          }
          ObfDereferenceObject(FileObject);
          if ( v5 )
          {
            break;
          }
        }
      }
      if ( v4 < 0 )
      {
        goto LABEL_21;
      }
    }
  }
  else if ( !*(_QWORD *)(v8 + 2936) )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v7);
    if ( (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 656))() )
    {
      *(_QWORD *)(v8 + 2924) = *((_QWORD *)a1 + 36);
      *(_QWORD *)(v8 + 2936) = *((_QWORD *)a1 + 37);
    }
  }
  return (unsigned int)v4;
}
