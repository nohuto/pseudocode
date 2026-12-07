/*
 * XREFs of MapClientToServerPfn
 * Callers:
 *     InternalRegisterClassEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapClientToServerPfn(__int64 a1, __int64 a2)
{
  int v3; // ebx
  _QWORD *v4; // rdx
  _QWORD *i; // rcx

  v3 = 666;
  v4 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 584LL);
  while ( v3 == 666 || v3 == 672 || *v4 != a1 )
  {
    ++v3;
    ++v4;
    if ( v3 > 672 )
    {
      v3 = 666;
      for ( i = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(i, v4) + 21056) + 392LL);
            v3 == 666 || v3 == 672 || *i != a1;
            ++i )
      {
        if ( ++v3 > 672 )
        {
          return 0LL;
        }
      }
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(i, v4) + 21056) + 8LL * ((v3 & 0xFFFF2FFF) - 666) + 272);
    }
  }
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(i, v4) + 21056) + 8LL * ((v3 & 0xFFFF2FFF) - 666) + 272);
}
