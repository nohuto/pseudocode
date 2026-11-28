/*
 * XREFs of ?Trim@ShStrW@@QEAAXXZ @ 0x180532380
 * Callers:
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1804271F0 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

void __fastcall ShStrW::Trim(ShStrW *this)
{
  LPWSTR v1; // rsi
  LPWSTR v3; // rbx
  WCHAR v4; // bp
  WCHAR v5; // ax
  int v6; // eax
  LPWSTR v7; // rcx
  WCHAR v8; // ax
  _WORD *v9; // rax

  v1 = (LPWSTR)*((_QWORD *)this + 17);
  v3 = 0LL;
  v4 = *v1;
  if ( *v1 )
  {
    v5 = *v1;
    do
    {
      if ( v5 > 0x20u )
        break;
      v1 = CharNextW(v1);
      v5 = *v1;
    }
    while ( *v1 );
  }
  if ( (unsigned __int64)v1 > *((_QWORD *)this + 17) )
  {
    v6 = lstrlenW(v1);
    memmove_0(*((void **)this + 17), v1, 2LL * (v6 + 1));
  }
  v7 = (LPWSTR)*((_QWORD *)this + 17);
  v8 = *v7;
  if ( *v7 )
  {
    do
    {
      if ( v3 )
      {
        if ( v8 > 0x20u )
          v3 = 0LL;
      }
      else if ( v8 <= 0x20u )
      {
        v3 = v7;
      }
      v7 = CharNextW(v7);
      v8 = *v7;
    }
    while ( *v7 );
    if ( v3 )
      *v3 = 0;
  }
  if ( v4 == 32 )
  {
    v9 = (_WORD *)*((_QWORD *)this + 17);
    if ( !*v9 )
    {
      *v9 = 32;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL) = 0;
    }
  }
}
