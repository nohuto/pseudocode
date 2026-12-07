/*
 * XREFs of RegistryReadPnPKeyValue
 * Callers:
 *     USBHwGetCaptureRequestSize
 *     USBHwGetDeviceIDString
 * Callees:
 *     RegistryGetValue
 */

__int64 __fastcall RegistryReadPnPKeyValue(_DEVICE_OBJECT *a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  int Value; // ebx
  __int64 v7; // r8
  HANDLE Handle; // [rsp+20h] [rbp-18h] BYREF

  Handle = 0LL;
  Value = IoOpenDeviceRegistryKey(a1, 2u, 0xF003Fu, &Handle);
  if ( Value >= 0 )
  {
    Value = RegistryGetValue(Handle, a2, v7, a4);
    ZwClose(Handle);
  }
  return (unsigned int)Value;
}
