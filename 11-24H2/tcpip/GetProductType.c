/*
 * XREFs of GetProductType @ 0x14014347C
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 GetProductType()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int Data; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultDataSize; // [rsp+34h] [rbp-4Ch] BYREF
  ULONG Type; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v7[2]; // [rsp+50h] [rbp-30h] BYREF
  int v8; // [rsp+70h] [rbp-10h]
  wchar_t v9; // [rsp+74h] [rbp-Ch]

  v8 = *(_DWORD *)L"fo";
  v9 = aKernelProducti[18];
  Data = 0;
  ValueName.Buffer = (PWCH)v7;
  Type = 0;
  ResultDataSize = 0;
  v7[0] = *(_OWORD *)L"Kernel-ProductInfo";
  *(_QWORD *)&ValueName.Length = 2490404LL;
  v7[1] = *(_OWORD *)L"roductInfo";
  v0 = ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
  v1 = Data;
  if ( v0 < 0 )
    return 0;
  return v1;
}
