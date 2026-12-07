/*
 * XREFs of WPP_SF_lSs
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lSs(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = a4;
  v6 = a6;
  v7 = -1LL;
  v8 = a5;
  if ( a6 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  if ( a5 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a5[2 * v7] );
    v11 = 2 * v7 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !a5 )
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
           31LL,
           (__int64)&v13,
           4LL,
           (__int64)v8,
           v11,
           (__int64)v6,
           v10,
           0LL);
}
