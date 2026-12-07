/*
 * XREFs of ?IsXbox@@YA_NXZ
 * Callers:
 *     ?GetMultiScreenDefaultShellTopology@@YAJPEAW4MultiScreenDefaultShellTopology@@@Z
 * Callees:
 *     <none>
 */

char IsXbox(void)
{
  char v0; // bl
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Data = 3;
  v0 = 0;
  Type = 0;
  ValueName = 0LL;
  ResultDataSize = 0;
  RtlInitUnicodeString(&ValueName, L"Kernel-OneCore-DeviceFamilyID");
  ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
  if ( Data == 5 || (unsigned int)(Data - 11) <= 1 )
  {
    return 1;
  }
  return v0;
}
