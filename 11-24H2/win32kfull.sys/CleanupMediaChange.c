/*
 * XREFs of CleanupMediaChange
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupMediaChange(__int64 a1)
{
  _QWORD *UserSessionState; // rdi
  void *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rbx
  int i; // esi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdx
  int v9; // r8d

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1);
  v2 = (void *)UserSessionState[7190];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
    UserSessionState[7190] = 0LL;
  }
  v3 = (void *)UserSessionState[7189];
  if ( v3 )
  {
    Win32FreePool(v3);
    UserSessionState[7189] = 0LL;
  }
  v4 = (_QWORD **)(UserSessionState + 7186);
  if ( UserSessionState[7186] )
  {
    for ( i = 0; ; ++i )
    {
      v6 = *v4;
      if ( *v4 == v4 )
      {
        break;
      }
      if ( (_QWORD **)v6[1] != v4 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      {
        __fastfail(3u);
      }
      *v4 = v7;
      v7[1] = v4;
      Win32FreePool(v6);
    }
    if ( i > 0 )
    {
      v8 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
         - UserSessionState[7188];
      if ( i > 10 )
      {
        if ( v8 <= 0x2710 )
        {
          return;
        }
        v9 = 165;
      }
      else
      {
        if ( v8 <= 0x2710 )
        {
          return;
        }
        v9 = 163;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, v9);
    }
  }
}
