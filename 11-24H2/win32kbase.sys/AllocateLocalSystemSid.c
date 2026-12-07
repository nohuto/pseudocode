/*
 * XREFs of ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 * Callers:
 *     UserAllocDefaultCompositionSecurityDescriptor
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 */

__int64 __fastcall AllocateLocalSystemSid(char **a1)
{
  ULONG v2; // eax
  __int64 v3; // rcx
  char *v4; // rax
  char *v5; // rbx
  NTSTATUS v6; // edi
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = RtlLengthRequiredSid(1u);
  v4 = (char *)Win32AllocPoolWithQuotaZInitImpl(v3, v2, 1702064981LL);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
    v6 = RtlInitializeSid(v4, &IdentifierAuthority, 1u);
    if ( v6 < 0 )
    {
      GreDeleteFastMutex(v5);
    }
    else
    {
      *RtlSubAuthoritySid(v5, 0) = 18;
      *a1 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
