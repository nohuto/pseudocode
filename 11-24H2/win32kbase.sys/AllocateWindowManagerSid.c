/*
 * XREFs of AllocateWindowManagerSid
 * Callers:
 *     CheckDwmProcessSecurityIdentifier
 *     UserAllocDefaultCompositionSecurityDescriptor
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall AllocateWindowManagerSid(char **a1)
{
  ULONG v2; // eax
  __int64 v3; // rcx
  char *v4; // rax
  char *v5; // rdi
  NTSTATUS v6; // esi
  ULONG CurrentWin32kSessionId; // ebx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = RtlLengthRequiredSid(3u);
  v4 = (char *)Win32AllocPoolWithQuotaZInitImpl(v3, v2, 1702064981LL);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
    v6 = RtlInitializeSid(v4, &IdentifierAuthority, 3u);
    if ( v6 < 0 )
    {
      GreDeleteFastMutex(v5);
    }
    else
    {
      *RtlSubAuthoritySid(v5, 0) = 90;
      *RtlSubAuthoritySid(v5, 1u) = 0;
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      *RtlSubAuthoritySid(v5, 2u) = CurrentWin32kSessionId;
      *a1 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
