/*
 * XREFs of IoSetEnvironmentVariableEx
 * Callers:
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     IopInitializeInMemoryDumpData
 *     IopInitializeOfflineCrashDump
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoSetEnvironmentVariableEx(const wchar_t *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  int v9; // ebx
  PVOID v12; // rdi
  __int64 v13; // [rsp+20h] [rbp-A1h]
  int v14; // [rsp+28h] [rbp-99h]
  PVOID Object; // [rsp+40h] [rbp-81h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-79h] BYREF
  __int64 (__fastcall **v18[2])(int, int, int, int, __int64, __int64, __int64); // [rsp+50h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v21; // [rsp+90h] [rbp-31h]
  int v22; // [rsp+98h] [rbp-29h]
  int v23; // [rsp+9Ch] [rbp-25h]
  PVOID *p_Object; // [rsp+A0h] [rbp-21h]
  int v25; // [rsp+A8h] [rbp-19h]
  int v26; // [rsp+ACh] [rbp-15h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+B0h] [rbp-11h]
  int v28; // [rsp+B8h] [rbp-9h]
  int v29; // [rsp+BCh] [rbp-5h]
  __int64 (__fastcall ***v30)(int, int, int, int, __int64, __int64, __int64); // [rsp+C0h] [rbp-1h]
  int v31; // [rsp+C8h] [rbp+7h]
  int v32; // [rsp+CCh] [rbp+Bh]

  DeviceObject = 0LL;
  Object = 0LL;
  v18[0] = 0LL;
  v9 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, v18);
  if ( v9 >= 0 )
  {
    v14 = a4;
    v13 = a3;
    v12 = Object;
    v9 = guard_dispatch_icall_no_overrides((__int64)Object, DeviceObject, a1, a2, v13, v14, a5);
    if ( v12 )
    {
      ObfDereferenceObject(v12);
    }
  }
  if ( (unsigned int)dword_140E06ED8 > 5
    && (qword_140E06EE8 & 0x200000000000LL) != 0
    && (qword_140E06EF0 & 0x200000000000LL) == qword_140E06EF0 )
  {
    tlgCreate1Sz_wchar_t((__int64)v20, a1);
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    p_Object = &Object;
    v25 = 4;
    p_DeviceObject = &DeviceObject;
    v30 = v18;
    v28 = 4;
    v31 = 4;
    v21 = a2;
    v22 = 16;
    LODWORD(Object) = a4;
    LODWORD(DeviceObject) = a5;
    LODWORD(v18[0]) = v9;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06ED8, (unsigned __int8 *)&word_140046C6E, 0LL, 0LL, 7u, &v19);
  }
  return (unsigned int)v9;
}
