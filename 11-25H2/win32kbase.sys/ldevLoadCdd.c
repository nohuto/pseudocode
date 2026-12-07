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

__int64 __fastcall ldevLoadCdd(__int64 *a1, _DWORD *a2, unsigned int a3)
{
  __int64 v6; // r9
  __int64 v7; // rax
  char v9; // di
  NTSTATUS v10; // eax
  __int64 v11; // rbx
  PFILE_OBJECT v12; // rax
  int v13; // esi
  NTSTATUS DeviceObjectPointer; // eax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // r8
  WCHAR *v21; // rax
  char *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-39h] BYREF
  __int64 v30; // [rsp+58h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v32; // [rsp+70h] [rbp-19h] BYREF
  PFILE_OBJECT v33; // [rsp+80h] [rbp-9h] BYREF
  LONG_PTR (__stdcall *v34)(PVOID); // [rsp+88h] [rbp-1h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+7h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+98h] [rbp+Fh] BYREF
  UNICODE_STRING ObjectName; // [rsp+A8h] [rbp+1Fh] BYREF
  unsigned int v38; // [rsp+F8h] [rbp+6Fh] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+7Fh] BYREF

  WdLogSingleEntry0(4LL);
  *a2 = 0;
  WdLogGlobalForLineNumber = 844;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"cdd");
  DriverServiceName = 0LL;
  RtlInitUnicodeString(&DriverServiceName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\cdd");
  v7 = ldevTryReferenceLoadedDisplayDriver(&DestinationString, 0LL, a3, v6);
  if ( v7 )
  {
    *a2 = 1;
    *a1 = v7;
    return 0LL;
  }
  if ( gbCddLoadedPermanently )
  {
    v9 = 1;
  }
  else
  {
    v10 = ZwLoadDriver(&DriverServiceName);
    LODWORD(v11) = v10;
    if ( v10 == STATUS_IMAGE_ALREADY_LOADED )
    {
      v9 = 0;
    }
    else
    {
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
        WdLogGlobalForLineNumber = 882;
        return (unsigned int)v11;
      }
      v9 = 1;
    }
    gbCddLoadedPermanently = 1;
  }
  ObjectName = 0LL;
  RtlInitUnicodeString(&ObjectName, L"\\Device\\cdd");
  DeviceObject = 0LL;
  v12 = 0LL;
  FileObject = 0LL;
  v13 = 10;
  while ( 1 )
  {
    if ( v12 )
    {
      v33 = v12;
      v34 = ObfDereferenceObject;
      wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v34, &v33);
    }
    FileObject = 0LL;
    DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0xC0000000, &FileObject, &DeviceObject);
    v11 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      break;
    }
    if ( v9 )
    {
      goto LABEL_21;
    }
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( --v13 <= 0 )
    {
      break;
    }
    v12 = FileObject;
  }
  if ( (int)v11 < 0 )
  {
LABEL_21:
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 917;
LABEL_24:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
    return (unsigned int)v11;
  }
  v30 = 0LL;
  v38 = 0;
  v15 = GreDeviceIoControlImpl(DeviceObject, 0x232007u, 0LL, 0, &v30, 8u, &v38, 1u, 0);
  LODWORD(v11) = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(2LL, v15);
    WdLogGlobalForLineNumber = 923;
    goto LABEL_24;
  }
  v17 = PALLOCMEM(0x30uLL, 1986292807LL, v16);
  v19 = PALLOCMEM(0x390uLL, 1986292807LL, v18);
  v21 = (WCHAR *)PALLOCMEM(DestinationString.MaximumLength, 1986292807LL, v20);
  v22 = (char *)v21;
  if ( v17 && v19 && v21 )
  {
    *(_QWORD *)&v32.Length = 0LL;
    v32.Buffer = v21;
    v32.MaximumLength = DestinationString.MaximumLength;
    RtlCopyUnicodeString(&v32, &DestinationString);
    *(_QWORD *)(v19 + 904) = v19 + 72;
    *(_DWORD *)(v19 + 68) = 0;
    *(UNICODE_STRING *)v17 = v32;
    *(_QWORD *)(v17 + 32) = v30;
    *(_QWORD *)(v19 + 16) = v17;
    *(_DWORD *)(v19 + 36) = 1;
    *(_DWORD *)(v19 + 32) = 1;
    *(_DWORD *)(v19 + 64) = -1;
    v23 = (4 * a3) ^ (*(_DWORD *)(v19 + 40) ^ (4 * a3)) & 0xFFFFFFFB | 2;
    *(_DWORD *)(v19 + 40) = v23;
    v27 = *(_QWORD *)(W32GetSessionState(v23, v24, v25, v26) + 88);
    v28 = *(_QWORD *)(v27 + 1728);
    if ( v28 )
    {
      *(_QWORD *)(v28 + 8) = v19;
    }
    *(_QWORD *)v19 = *(_QWORD *)(v27 + 1728);
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v27 + 1728) = v19;
    *a1 = v19;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
    return 0LL;
  }
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 931;
  if ( v22 )
  {
    GreDeleteFastMutex(v22);
  }
  if ( v19 )
  {
    GreDeleteFastMutex((char *)v19);
  }
  if ( v17 )
  {
    GreDeleteFastMutex((char *)v17);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
  return 3221225495LL;
}
