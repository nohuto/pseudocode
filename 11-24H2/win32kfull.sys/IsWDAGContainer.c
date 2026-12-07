/*
 * XREFs of ?IsWDAGContainer@@YAHXZ
 * Callers:
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsWDAGContainer(__int64 a1)
{
  unsigned int v1; // edi
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  NTSTATUS v5; // esi
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+88h] [rbp+27h] BYREF
  int v11; // [rsp+8Ch] [rbp+2Bh]
  int v12; // [rsp+94h] [rbp+33h]

  v1 = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v3 = UserSessionState;
  if ( *(_DWORD *)(UserSessionState + 58192) )
  {
    return *(unsigned int *)(UserSessionState + 58196);
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Hvsi");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IsHvsiContainer");
    v5 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x28u,
           &ResultLength);
    if ( v5 >= 0 && v11 == 4 )
    {
      LOBYTE(v1) = v12 != 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( (int)(v5 + 0x80000000) < 0 || v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_DWORD *)(v3 + 58196) = v1;
    *(_DWORD *)(v3 + 58192) = 1;
  }
  return v1;
}
