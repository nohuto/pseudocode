/*
 * XREFs of ?ServiceSessionGlobals@Base@Gre@@YAPEAUSESSION_GLOBALS@12@XZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

struct Gre::Base::SESSION_GLOBALS *__fastcall Gre::Base::ServiceSessionGlobals(Gre::Base *this)
{
  struct Gre::Base::SESSION_GLOBALS *result; // rax
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  result = (struct Gre::Base::SESSION_GLOBALS *)W32GetReferencedSessionProcessWithTag(0LL, 1953261124LL, 0LL);
  v2 = result;
  if ( result )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(result, &ApcState);
    v7 = *(_QWORD *)(W32GetSessionState(v4, v3, v5, v6) + 88);
    KeUnstackDetachProcess(&ApcState);
    ObfDereferenceObject(v2);
    return (struct Gre::Base::SESSION_GLOBALS *)v7;
  }
  return result;
}
