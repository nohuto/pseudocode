/*
 * XREFs of WdipSemLoadConfigInfo
 * Callers:
 *     WdipSemCleanStart
 * Callees:
 *     RtlInitUnicodeString
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     ZwClose
 *     ZwDeleteValueKey
 */

__int64 WdipSemLoadConfigInfo()
{
  int v0; // ebx
  int v1; // eax
  HANDLE v2; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+60h] [rbp+20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+28h] BYREF
  int v7; // [rsp+70h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  LODWORD(v6) = 0;
  v5 = 0;
  v7 = 0;
  v0 = WdipSemOpenRegistryKey(L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\WDI\\Config", 0LL, &KeyHandle);
  if ( v0 < 0 )
  {
    goto LABEL_13;
  }
  if ( (int)WdipSemQueryValueFromRegistry(KeyHandle, L"SEMEnabled", 4, 4u, &v5, (unsigned int *)&v6) >= 0 && !v5 )
  {
    v0 = -1073741823;
    goto LABEL_13;
  }
  v0 = WdipSemQueryValueFromRegistry(KeyHandle, L"SEMTimeOutValue", 4, 4u, &v7, (unsigned int *)&v6);
  if ( v0 < 0 )
  {
    v0 = 0;
    v1 = 600;
LABEL_10:
    WdipSemTimeoutEnabled = 1;
    goto LABEL_11;
  }
  if ( v7 )
  {
    v1 = 60 * v7;
    goto LABEL_10;
  }
  WdipSemTimeoutEnabled = 0;
  v1 = 600;
LABEL_11:
  v2 = KeyHandle;
  WdipSemTimeoutValue = v1;
  DestinationString = 0LL;
  if ( !KeyHandle )
  {
    return (unsigned int)v0;
  }
  RtlInitUnicodeString(&DestinationString, L"SEMUpdate");
  ZwDeleteValueKey(v2, &DestinationString);
LABEL_13:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v0;
}
