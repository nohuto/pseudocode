/*
 * XREFs of ExpUpdateComPlusPackage
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall ExpUpdateComPlusPackage(int a1)
{
  NTSTATUS v1; // ebx
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp+18h] BYREF

  Data = a1;
  Disposition = 0;
  KeyHandle = 0LL;
  v1 = ZwOpenKey(&KeyHandle, 0x40000000u, &stru_140E09358);
  if ( v1 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v1 = ZwCreateKey(&KeyHandle, 0x40000000u, &stru_140E09358, 0, 0LL, 0, &Disposition);
  }
  if ( v1 >= 0 )
  {
    v1 = ZwSetValueKey(KeyHandle, &stru_140E093B8, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v1;
}
