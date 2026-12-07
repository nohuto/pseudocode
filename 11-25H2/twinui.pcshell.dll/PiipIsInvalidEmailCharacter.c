/*
 * XREFs of ?PiipIsInvalidEmailCharacter@@YAHGHAEAH@Z
 * Callers:
 *     PiiFilterEmbeddedPathsExecute
 * Callees:
 *     __security_check_cookie
 *     _o_iswspace_0
 */

__int64 __fastcall PiipIsInvalidEmailCharacter(__int64 a1, int a2, int *a3)
{
  __int64 v3; // rbx
  __int16 v4; // di
  __int128 v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v4 = a1;
  v7 = *(_DWORD *)L"\\";
  v6 = *(_OWORD *)L"@[]<>,:;\\";
  if ( *a3 )
  {
    if ( (_WORD)a1 == 34 )
    {
      *a3 = 0;
    }
    return 0LL;
  }
  if ( (_WORD)a1 != 34 )
  {
    if ( !(unsigned int)o_iswspace_0(a1) )
    {
      while ( (unsigned int)v3 < 0xA )
      {
        if ( v4 == *((_WORD *)&v6 + v3) )
        {
          return 1LL;
        }
        v3 = (unsigned int)(v3 + 1);
      }
      return 0LL;
    }
    return 1LL;
  }
  if ( !a2 )
  {
    return 1LL;
  }
  *a3 = 1;
  return 0LL;
}
