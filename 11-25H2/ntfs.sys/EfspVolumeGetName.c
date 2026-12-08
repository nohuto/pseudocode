/*
 * XREFs of EfspVolumeGetName
 * Callers:
 *     EfspCheckVolumeForRecoveryLog
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall EfspVolumeGetName(void *a1, UNICODE_STRING *a2)
{
  NTSTATUS v3; // ebx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-B8h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+30h] [rbp-A8h] BYREF

  ReturnLength[0] = 144;
  v3 = ObQueryNameString(a1, &ObjectNameInfo, 0x90u, ReturnLength);
  if ( v3 >= 0 )
  {
    if ( a2->MaximumLength >= ObjectNameInfo.Name.Length )
    {
      memmove(a2->Buffer, ObjectNameInfo.Name.Buffer, ObjectNameInfo.Name.Length);
      a2->Length = ObjectNameInfo.Name.Length;
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return (unsigned int)v3;
}
