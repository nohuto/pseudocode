/*
 * XREFs of GetApiSetModuleBaseName @ 0x1801919C0
 * Callers:
 *     <none>
 * Callees:
 *     IsApiSetImplemented @ 0x1800F1D20 (IsApiSetImplemented.c)
 *     Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline @ 0x180191978 (Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline.c)
 */

int __fastcall GetApiSetModuleBaseName(__int64 a1, unsigned int a2, WCHAR *a3, unsigned int *a4)
{
  __int64 v5; // rbp
  int ImplementationHost; // eax
  int result; // eax
  __int64 v10; // rsi
  unsigned int v11; // eax
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  if ( !(unsigned int)Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline()
    || !IsApiSetImplemented("api-ms-win-core-apiquery-l1-1-2") )
  {
    return -2147467263;
  }
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v12[0] = 0;
  SourceString = 0LL;
  ImplementationHost = ApiSetGetImplementationHost(a1, v12, &SourceString);
  if ( ImplementationHost < 0 )
    return ImplementationHost | 0x10000000;
  if ( !v12[0] || !SourceString.Length )
    return -2147020584;
  v10 = SourceString.Length >> 1;
  v11 = v10 + 1;
  if ( a4 )
    *a4 = v11;
  if ( v11 > (unsigned int)v5 )
    return -2147024774;
  if ( !a3 )
    return -2147467261;
  if ( (unsigned __int64)(2 * v5) > 0xFFFF )
    return -2147024774;
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_DWORD *)&DestinationString.MaximumLength = (unsigned __int16)(2 * v5);
  DestinationString.Buffer = a3;
  RtlCopyUnicodeString(&DestinationString, &SourceString);
  result = 0;
  a3[v10] = 0;
  return result;
}
