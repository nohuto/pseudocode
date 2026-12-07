/*
 * XREFs of UserAssociateHwnd
 * Callers:
 *     EngCreateWnd
 *     EngDeleteWnd
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall UserAssociateHwnd(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v3 = 0;
  v5 = ValidateHwnd(a1);
  if ( v5 )
  {
    v6 = *(unsigned __int16 *)(W32GetUserSessionState(v4) + 42542);
    if ( a2 )
    {
      if ( (unsigned int)InternalSetProp(v5, v6, a2, 5u) )
      {
        UserSessionState = W32GetUserSessionState(v7);
        ++*(_DWORD *)(UserSessionState + 44464);
        return 1;
      }
    }
    else if ( InternalRemoveProp(v5, v6, 1u) )
    {
      v10 = W32GetUserSessionState(v9);
      --*(_DWORD *)(v10 + 44464);
      return 1;
    }
  }
  return v3;
}
