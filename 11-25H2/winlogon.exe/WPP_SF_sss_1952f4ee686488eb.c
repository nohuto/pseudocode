/*
 * XREFs of WPP_SF_sss
 * Callers:
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rax
  const char *v8; // r10
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax

  v6 = a6;
  v7 = -1LL;
  v8 = a5;
  if ( a6 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  if ( a5 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a5[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a5 )
  {
    v8 = "NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    v14 = v7 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
           15LL,
           (__int64)a4,
           v14,
           (__int64)v8,
           v13,
           (__int64)v6,
           v11,
           0LL);
}
