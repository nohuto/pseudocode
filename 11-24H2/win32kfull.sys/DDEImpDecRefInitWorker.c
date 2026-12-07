/*
 * XREFs of ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     InternalRemoveProp
 */

void __fastcall DDEImpDecRefInitWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v9; // rax

  LOBYTE(a2) = 1;
  v3 = HMValidateHandleNoSecure(a1, a2);
  if ( v3 )
  {
    UserSessionState = W32GetUserSessionState(v2);
    Prop = GetProp(v3, *(unsigned __int16 *)(UserSessionState + 42540), 1u);
    v7 = Prop;
    if ( Prop )
    {
      if ( (*(_WORD *)(Prop + 88))-- == 1 )
      {
        v9 = W32GetUserSessionState(v6);
        InternalRemoveProp(v3, *(unsigned __int16 *)(v9 + 42540), 1u);
        if ( !*(_WORD *)(v7 + 90) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v7 + 16));
          Win32FreePool((void *)v7);
        }
      }
    }
  }
}
