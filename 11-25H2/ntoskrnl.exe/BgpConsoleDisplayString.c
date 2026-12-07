/*
 * XREFs of BgpConsoleDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     AnFwFadeCompletion
 *     BgpConsoleDisplayCharacterEx
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleDisplayString(_WORD *a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rdx
  int v4; // ebx
  int v6; // eax

  BgpFwAcquireLock();
  v3 = (unsigned int *)qword_140EF00A0;
  if ( qword_140EF00A0 )
  {
    if ( a1 )
    {
      if ( *a1 )
      {
        if ( (*(_DWORD *)(qword_140EF00A0 + 8) & 0x10000) != 0 )
        {
          AnFwFadeCompletion();
          v3 = (unsigned int *)qword_140EF00A0;
          *(_DWORD *)(qword_140EF00A0 + 8) &= ~0x10000u;
        }
        v2 = (unsigned __int16)*a1;
        v4 = 0;
        if ( (_WORD)v2 )
        {
          while ( 1 )
          {
            v6 = BgpConsoleDisplayCharacterEx(v2, v3[17], v3[18], v3[3], v3[4]);
            if ( v6 < 0 && v4 >= 0 )
            {
              v4 = v6;
            }
            v2 = (unsigned __int16)*++a1;
            if ( !(_WORD)v2 )
            {
              break;
            }
            v3 = (unsigned int *)qword_140EF00A0;
          }
        }
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = -1073741823;
  }
  BgpFwReleaseLock(v2, (__int64)v3);
  return (unsigned int)v4;
}
