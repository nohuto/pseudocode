/*
 * XREFs of IoGetEnvironmentVariableEx
 * Callers:
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     IopCachePreviousBootData
 *     IopInitializeOfflineCrashDump
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtGetEnvironmentVariableEx
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQuerySystemEnvironmentValueEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoGetEnvironmentVariableEx(const WCHAR *a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  int v8; // edi
  PVOID v9; // rbx
  int v12; // eax
  PVOID Object; // [rsp+48h] [rbp-79h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-71h] BYREF
  __int64 (__fastcall **v15)(int, int, int, int, __int64, __int64, __int64); // [rsp+58h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v18; // [rsp+90h] [rbp-31h]
  int v19; // [rsp+98h] [rbp-29h]
  int v20; // [rsp+9Ch] [rbp-25h]
  PVOID *p_Object; // [rsp+A0h] [rbp-21h]
  int v22; // [rsp+A8h] [rbp-19h]
  int v23; // [rsp+ACh] [rbp-15h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+B0h] [rbp-11h]
  int v25; // [rsp+B8h] [rbp-9h]
  int v26; // [rsp+BCh] [rbp-5h]
  __int64 (__fastcall ***v27)(int, int, int, int, __int64, __int64, __int64); // [rsp+C0h] [rbp-1h]
  int v28; // [rsp+C8h] [rbp+7h]
  int v29; // [rsp+CCh] [rbp+Bh]

  DeviceObject = 0LL;
  Object = 0LL;
  v15 = 0LL;
  v8 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, &v15);
  if ( v8 >= 0 )
  {
    v9 = Object;
    v8 = guard_dispatch_icall_no_overrides(Object);
    if ( a5 )
    {
      *a5 = -559038737;
    }
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
  }
  if ( (unsigned int)dword_140E06ED8 > 5
    && (qword_140E06EE8 & 0x200000000000LL) != 0
    && (qword_140E06EF0 & 0x200000000000LL) == qword_140E06EF0 )
  {
    tlgCreate1Sz_wchar_t((__int64)v17, a1);
    v12 = *a4;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    LODWORD(Object) = v12;
    p_Object = &Object;
    LODWORD(DeviceObject) = -559038737;
    p_DeviceObject = &DeviceObject;
    v27 = &v15;
    v22 = 4;
    v25 = 4;
    v28 = 4;
    v18 = a2;
    v19 = 16;
    LODWORD(v15) = v8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06ED8, (unsigned __int8 *)&word_140046A46, 0LL, 0LL, 7u, &v16);
  }
  return (unsigned int)v8;
}
