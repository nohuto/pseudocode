/*
 * XREFs of SetDisplayAffinity
 * Callers:
 *     NtUserSetWindowDisplayAffinity
 * Callees:
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     GetDisplayAffinity
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetDisplayAffinity(struct tagWND *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // esi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v12 = 0;
  v5 = a2;
  if ( (*(_BYTE *)(v2 + 27) & 0x20) == 0 )
  {
    ComposeWindowIfNeeded((AtomicExecutionCheck **)a1, 1);
  }
  if ( (unsigned int)GetDisplayAffinity((__int64)a1, &v12) )
  {
    v7 = *(unsigned __int16 *)(W32GetUserSessionState(v6) + 42560);
    if ( (_DWORD)v5 )
    {
      if ( !(unsigned int)InternalSetProp((__int64)a1, v7, v5, 5u) )
      {
        return v3;
      }
    }
    else
    {
      InternalRemoveProp((__int64)a1, v7, 1u);
    }
    v8 = v5 & 0x11;
    v3 = 1;
    if ( (v12 & 0x11) != v8 )
    {
      v3 = ChangeWindowTreeProtection(a1, v8);
      if ( !v3 )
      {
        UserSessionState = W32GetUserSessionState(v10);
        InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42560), v12, 5u);
      }
    }
  }
  return v3;
}
