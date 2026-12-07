/*
 * XREFs of PiDevCfgInitMigrationContext
 * Callers:
 *     PiDevCfgMigrateDevice
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 *     IopOpenRegistryKeyEx
 *     PiDevCfgFreeMigrationContext
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgInitMigrationContext(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rdx
  int CachedNodeBaseKey; // ebx
  NTSTATUS v8; // eax
  HANDLE v9; // rax
  NTSTATUS v10; // eax
  HANDLE v12; // rdx
  void **v13; // rsi
  NTSTATUS v14; // eax
  UNICODE_STRING v15; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+80h] [rbp+20h] BYREF

  v17 = 0LL;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 40) = a1;
  *(_QWORD *)(a3 + 48) = a2;
  v5 = *(_QWORD *)&PiPnpRtlCtx;
  v15 = 0LL;
  v6 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 128LL);
  if ( !v6 )
  {
    v6 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
    *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 128LL) = v6;
  }
  CachedNodeBaseKey = PnpCtxGetCachedNodeBaseKey(v5, v6, 4, &v17);
  if ( CachedNodeBaseKey < 0 )
  {
    goto LABEL_8;
  }
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)a3 = 0LL;
  v15.Buffer = L"Control\\DeviceMigration";
  ObjectAttributes.RootDirectory = v17;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &v15;
  *(_DWORD *)&v15.Length = 3145774;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey((PHANDLE)a3, KEY_READ, &ObjectAttributes);
  CachedNodeBaseKey = v8;
  if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
  if ( v8 < 0 )
  {
    goto LABEL_8;
  }
  *(&ObjectAttributes.Attributes + 1) = 0;
  v15.Buffer = L"Devices";
  v9 = *(HANDLE *)a3;
  *(_QWORD *)(a3 + 8) = 0LL;
  ObjectAttributes.RootDirectory = v9;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &v15;
  *(_DWORD *)&v15.Length = 1048590;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey((PHANDLE)(a3 + 8), KEY_READ, &ObjectAttributes);
  CachedNodeBaseKey = v10;
  if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else if ( v10 < 0 )
  {
LABEL_8:
    PiDevCfgFreeMigrationContext(a3);
    return (unsigned int)CachedNodeBaseKey;
  }
  v12 = *(HANDLE *)a3;
  v13 = (void **)(a3 + 16);
  *(_DWORD *)&v15.Length = 1048590;
  v15.Buffer = L"Classes";
  v14 = IopOpenRegistryKeyEx((HANDLE *)(a3 + 16), v12, &v15, 0x20019u);
  CachedNodeBaseKey = v14;
  if ( v14 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    CachedNodeBaseKey = 0;
    *v13 = 0LL;
  }
  else if ( v14 < 0 )
  {
    goto LABEL_8;
  }
  if ( *v13 )
  {
    if ( a1 )
    {
      CachedNodeBaseKey = IopOpenRegistryKeyEx((HANDLE *)(a3 + 24), *v13, a1, 0x20019u);
      if ( CachedNodeBaseKey == -1073741772 )
      {
        CachedNodeBaseKey = 0;
        *(_QWORD *)(a3 + 24) = 0LL;
        return (unsigned int)CachedNodeBaseKey;
      }
    }
    if ( CachedNodeBaseKey < 0 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)CachedNodeBaseKey;
}
