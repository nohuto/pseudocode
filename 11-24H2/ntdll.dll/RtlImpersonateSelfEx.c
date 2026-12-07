/*
 * XREFs of RtlImpersonateSelfEx
 * Callers:
 *     RtlAcquirePrivilege
 *     RtlImpersonateSelf
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtSetInformationThread
 */

NTSTATUS RtlImpersonateSelfEx(
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        ACCESS_MASK AdditionalAccess,
        PHANDLE ThreadToken)
{
  int v5; // ebx
  HANDLE ThreadInformation; // [rsp+30h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v10[2]; // [rsp+70h] [rbp+27h] BYREF
  __int16 v11; // [rsp+78h] [rbp+2Fh]
  __int16 v12; // [rsp+7Ah] [rbp+31h]

  TokenHandle = 0LL;
  ThreadInformation = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v12 = 0;
  if ( !ThreadToken && AdditionalAccess )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v10[1] = ImpersonationLevel;
  ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)v10;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v10[0] = 12;
  v11 = 1;
  v5 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 2u, 0x200u, &TokenHandle);
  if ( v5 >= 0 )
  {
    v5 = NtDuplicateToken(
           TokenHandle,
           AdditionalAccess | 4,
           &ObjectAttributes,
           0,
           TokenImpersonation,
           &ThreadInformation);
    if ( v5 >= 0 )
    {
      v5 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
      if ( v5 >= 0 && ThreadToken )
      {
        *ThreadToken = ThreadInformation;
      }
      else
      {
        NtClose(ThreadInformation);
      }
    }
    NtClose(TokenHandle);
  }
  return v5;
}
