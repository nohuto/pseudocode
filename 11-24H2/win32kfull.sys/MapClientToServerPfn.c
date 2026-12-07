/*
 * XREFs of MapClientToServerPfn
 * Callers:
 *     InternalRegisterClassEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapClientToServerPfn(__int64 a1)
{
  int v2; // ebx
  _QWORD *i; // rdx
  _QWORD *j; // rcx

  v2 = 666;
  for ( i = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 584LL); v2 == 666 || v2 == 672 || *i != a1; ++i )
  {
    if ( ++v2 > 672 )
    {
      v2 = 666;
      for ( j = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(j) + 21056) + 392LL); v2 == 666 || v2 == 672 || *j != a1; ++j )
      {
        if ( ++v2 > 672 )
        {
          return 0LL;
        }
      }
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(j) + 21056) + 8LL * ((v2 & 0xFFFF2FFF) - 666) + 272);
    }
  }
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(j) + 21056) + 8LL * ((v2 & 0xFFFF2FFF) - 666) + 272);
}
