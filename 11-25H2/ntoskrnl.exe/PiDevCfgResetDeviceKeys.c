/*
 * XREFs of PiDevCfgResetDeviceKeys
 * Callers:
 *     PiDevCfgResetDeviceDriverSettings
 * Callees:
 *     IopOpenRegistryKeyEx
 *     PiDevCfgEnumDeviceKeys
 *     ZwClose
 */

__int64 __fastcall PiDevCfgResetDeviceKeys(__int64 a1, __int64 a2, void *a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  UNICODE_STRING v8; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  Handle = 0LL;
  *(_DWORD *)&v8.Length = 2621478;
  v8.Buffer = L"Configuration\\Reset";
  v5 = IopOpenRegistryKeyEx(&Handle, a3, &v8, 0x20019u);
  v6 = v5;
  if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v6 = 0;
  }
  else if ( v5 >= 0 )
  {
    v6 = PiDevCfgEnumDeviceKeys(a1, a2, Handle, 0xFFFFFFFF, 0, (__int64)PiDevCfgResetDeviceKeyCallback, 0LL);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v6;
}
