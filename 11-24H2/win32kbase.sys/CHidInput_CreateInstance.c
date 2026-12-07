/*
 * XREFs of CHidInput_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CHidInput@@IEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall CHidInput_CreateInstance(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rdi
  CHidInput *v4; // rax
  CHidInput *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(UserSessionState + 17896) = 0LL;
  v4 = (CHidInput *)Win32AllocPoolZInitImpl(256LL, 0x5A8uLL, 1128819056LL);
  if ( v4 )
  {
    v5 = CHidInput::CHidInput(v4);
    if ( v5 )
    {
      *(_QWORD *)(UserSessionState + 17896) = v5;
      return *(_QWORD *)(W32GetUserSessionState(v7, v6) + 17896);
    }
  }
  return v2;
}
