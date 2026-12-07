/*
 * XREFs of WPP_SF_Sls
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx

  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a4[2 * v7] );
    v10 = 2 * v7 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
           32LL,
           (__int64)a4,
           v10,
           (__int64)&a5,
           4LL,
           (__int64)v6,
           v9,
           0LL);
}
