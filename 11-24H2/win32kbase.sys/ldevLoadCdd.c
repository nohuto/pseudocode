/*
 * XREFs of ldevLoadCdd
 * Callers:
 *     ldevLoadImage
 * Callees:
 *     ??$invoke@P6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@wistd@@YA_J$$QEAP6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     GreDeleteFastMutex
 *     ldevTryReferenceLoadedDisplayDriver
 *     PALLOCMEM
 */

__int64 __fastcall ldevLoadCdd(__int64 *a1, _DWORD *a2, int a3)
{
  __int64 v6; // rax
  char v8; // di
  NTSTATUS v9; // eax
  __int64 v10; // rbx
  PFILE_OBJECT v11; // rax
  int v12; // esi
  NTSTATUS DeviceObjectPointer; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // r8
  WCHAR *v20; // rax
  char *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v28; // [rsp+70h] [rbp-19h] BYREF
  PFILE_OBJECT v29; // [rsp+80h] [rbp-9h] BYREF
  LONG_PTR (__stdcall *v30)(PVOID); // [rsp+88h] [rbp-1h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+7h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+98h] [rbp+Fh] BYREF
  UNICODE_STRING ObjectName; // [rsp+A8h] [rbp+1Fh] BYREF
  unsigned int v34; // [rsp+F8h] [rbp+6Fh] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+7Fh] BYREF

  WdLogSingleEntry0(4LL);
  *a2 = 0;
  WdLogGlobalForLineNumber = 844;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"cdd");
  DriverServiceName = 0LL;
  RtlInitUnicodeString(&DriverServiceName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\cdd");
  v6 = ldevTryReferenceLoadedDisplayDriver(&DestinationString, 0, a3);
  if ( v6 )
  {
    *a2 = 1;
    *a1 = v6;
    return 0LL;
  }
  if ( gbCddLoadedPermanently )
  {
    v8 = 1;
  }
  else
  {
    v9 = ZwLoadDriver(&DriverServiceName);
    LODWORD(v10) = v9;
    if ( v9 == STATUS_IMAGE_ALREADY_LOADED )
    {
      v8 = 0;
    }
    else
    {
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 882;
        return (unsigned int)v10;
      }
      v8 = 1;
    }
    gbCddLoadedPermanently = 1;
  }
  ObjectName = 0LL;
  RtlInitUnicodeString(&ObjectName, L"\\Device\\cdd");
  DeviceObject = 0LL;
  v11 = 0LL;
  FileObject = 0LL;
  v12 = 10;
  while ( 1 )
  {
    if ( v11 )
    {
      v29 = v11;
      v30 = ObfDereferenceObject;
      wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v30, &v29);
    }
    FileObject = 0LL;
    DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0xC0000000, &FileObject, &DeviceObject);
    v10 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      break;
    }
    if ( v8 )
    {
      goto LABEL_21;
    }
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( --v12 <= 0 )
    {
      break;
    }
    v11 = FileObject;
  }
  if ( (int)v10 < 0 )
  {
LABEL_21:
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 917;
LABEL_24:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
    return (unsigned int)v10;
  }
  v26 = 0LL;
  v34 = 0;
  v14 = GreDeviceIoControlImpl(DeviceObject, 0x232007u, 0LL, 0, &v26, 8u, &v34, 1u, 0);
  LODWORD(v10) = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 923;
    goto LABEL_24;
  }
  v16 = PALLOCMEM(0x30uLL, 1986292807LL, v15);
  v18 = PALLOCMEM(0x390uLL, 1986292807LL, v17);
  v20 = (WCHAR *)PALLOCMEM(DestinationString.MaximumLength, 1986292807LL, v19);
  v21 = (char *)v20;
  if ( v16 && v18 && v20 )
  {
    *(_QWORD *)&v28.Length = 0LL;
    v28.Buffer = v20;
    v28.MaximumLength = DestinationString.MaximumLength;
    RtlCopyUnicodeString(&v28, &DestinationString);
    *(_QWORD *)(v18 + 904) = v18 + 72;
    *(_DWORD *)(v18 + 68) = 0;
    *(UNICODE_STRING *)v16 = v28;
    *(_QWORD *)(v16 + 32) = v26;
    *(_QWORD *)(v18 + 16) = v16;
    *(_DWORD *)(v18 + 36) = 1;
    *(_DWORD *)(v18 + 32) = 1;
    *(_DWORD *)(v18 + 64) = -1;
    v22 = (4 * a3) ^ (*(_DWORD *)(v18 + 40) ^ (4 * a3)) & 0xFFFFFFFB | 2;
    *(_DWORD *)(v18 + 40) = v22;
    v23 = *(_QWORD *)(W32GetSessionState(v22) + 88);
    v24 = *(_QWORD *)(v23 + 1728);
    if ( v24 )
    {
      *(_QWORD *)(v24 + 8) = v18;
    }
    *(_QWORD *)v18 = *(_QWORD *)(v23 + 1728);
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v23 + 1728) = v18;
    *a1 = v18;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
    return 0LL;
  }
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 931;
  if ( v21 )
  {
    GreDeleteFastMutex(v21);
  }
  if ( v18 )
  {
    GreDeleteFastMutex((char *)v18);
  }
  if ( v16 )
  {
    GreDeleteFastMutex((char *)v16);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
  return 3221225495LL;
}
