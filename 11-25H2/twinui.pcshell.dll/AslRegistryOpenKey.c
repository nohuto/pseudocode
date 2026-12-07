/*
 * XREFs of AslRegistryOpenKey
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z
 *     AslEnvBuildBasic
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, const WCHAR *a2, ACCESS_MASK a3)
{
  NTSTATUS inited; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  v6 = inited;
  if ( inited < 0 )
  {
    LODWORD(v8) = inited;
    AslLogCallPrintf(1LL, (__int64)"AslRegistryOpenKey", 836LL, (__int64)"AslRegistryOpenKey passed bad Path [%x]", v8);
  }
  else
  {
    *KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return (unsigned __int32)ZwOpenKey(KeyHandle, a3, &ObjectAttributes);
  }
  return v6;
}
