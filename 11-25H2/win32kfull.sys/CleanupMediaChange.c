/*
 * XREFs of CleanupMediaChange
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupMediaChange(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rdi
  void *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rbx
  int i; // esi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // r8d

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v3 = (void *)UserSessionState[7190];
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    UserSessionState[7190] = 0LL;
  }
  v4 = (void *)UserSessionState[7189];
  if ( v4 )
  {
    Win32FreePool(v4);
    UserSessionState[7189] = 0LL;
  }
  v5 = (_QWORD **)(UserSessionState + 7186);
  if ( UserSessionState[7186] )
  {
    for ( i = 0; ; ++i )
    {
      v7 = *v5;
      if ( *v5 == v5 )
      {
        break;
      }
      if ( (_QWORD **)v7[1] != v5 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      {
        __fastfail(3u);
      }
      *v5 = v8;
      v8[1] = v5;
      Win32FreePool(v7);
    }
    if ( i > 0 )
    {
      v9 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
         - UserSessionState[7188];
      if ( i > 10 )
      {
        if ( v9 <= 0x2710 )
        {
          return;
        }
        v10 = 165;
      }
      else
      {
        if ( v9 <= 0x2710 )
        {
          return;
        }
        v10 = 163;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, v10);
    }
  }
}
